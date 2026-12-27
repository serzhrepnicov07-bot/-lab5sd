#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include "../Header Files/IOTreap.h"
#include "../Header Files/Treap.h"
#include "../Header Files/IOUtils.h"

using namespace std;

//! \brief Маркер пустого места в строке вывода.
const string TreapPlaceholder = "EMPTY";

//! \brief Вычисляет высоту декартова дерева.
//! \param node Текущий узел.
//! \return Высота дерева.
int GetTreapHeight(TreapNode* node)
{
    if (node == nullptr)
    {
        return 0;
    }

    int leftHeight = GetTreapHeight(node->GetLeft());
    int rightHeight = GetTreapHeight(node->GetRight());

    if (leftHeight > rightHeight)
    {
        return leftHeight + 1;
    }

    return rightHeight + 1;
}

//! \brief Собирает строковые представления узлов
//! на заданной глубине.
//! \param node Текущий узел.
//! \param depth Глубина.
//! \param values Массив строк.
void GetTreapLine(TreapNode* node, int depth,
    vector<string>& values)
{
    if (depth <= 0 && node != nullptr)
    {
        string text = to_string(node->GetKey()) +
            "(" +
            to_string(node->GetPriority()) +
            ")";
        values.push_back(text);
        return;
    }

    if (node == nullptr)
    {
        return;
    }

    if (node->GetLeft() != nullptr)
    {
        GetTreapLine(node->GetLeft(), depth - 1, values);
    }
    else if (depth - 1 <= 0)
    {
        values.push_back(TreapPlaceholder);
    }

    if (node->GetRight() != nullptr)
    {
        GetTreapLine(node->GetRight(), depth - 1, values);
    }
    else if (depth - 1 <= 0)
    {
        values.push_back(TreapPlaceholder);
    }
}

//! \brief Выводит строку уровня декартова дерева.
//! \param node Корень дерева.
//! \param height Высота дерева (в строках).
//! \param depth Глубина уровня.
void PrintTreapRow(TreapNode* node, int height,
    int depth)
{
    vector<string> values;
    GetTreapLine(node, depth, values);

    int indent = (height - depth) * 2;
    cout << setw(indent);

    bool toggle = true;

    if (values.size() > 1)
    {
        for (const string& value : values)
        {
            if (value != TreapPlaceholder)
            {
                if (toggle)
                {
                    cout << "/ ";
                }
                else
                {
                    cout << "\\ ";
                }
            }
            else
            {
                cout << "  ";
            }

            toggle = !toggle;
        }

        cout << "\n";
        cout << setw(indent);
    }

    for (const string& value : values)
    {
        if (value != TreapPlaceholder)
        {
            cout << value << " ";
        }
        else
        {
            cout << "  ";
        }
    }

    cout << "\n";
}

//! \brief Выводит декартово дерево сверху вниз.
//! \param root Корень дерева.
void PrintTreap(TreapNode* root)
{
    if (root == nullptr)
    {
        cout << "Tree is empty.\n";
        return;
    }

    int height = GetTreapHeight(root) * 2;

    for (int i = 0; i < height; ++i)
    {
        PrintTreapRow(root, height, i);
    }
}

void RunTreapMenu()
{
    Treap* treap = new Treap();

    while (true)
    {
        cout << "\n=== Treap Menu ===\n";
        cout << "1. Insert (optimized)\n";
        cout << "2. Insert (unoptimized)\n";
        cout << "3. Remove (optimized)\n";
        cout << "4. Remove (unoptimized)\n";
        cout << "5. Search\n";
        cout << "6. Print tree\n";
        cout << "7. Back to Main Menu\n";

        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                int key = ReadInt("Enter key: ");
                int priority =
                    ReadInt("Enter priority: ");
                treap->Insert(key, priority);
                break;
            }
            case 2:
            {
                int key = ReadInt("Enter key: ");
                int priority =
                    ReadInt("Enter priority: ");
                treap->InsertNaive(key, priority);
                break;
            }
            case 3:
            {
                treap->Remove(
                    ReadInt("Enter key: "));
                break;
            }
            case 4:
            {
                treap->RemoveNaive(
                    ReadInt("Enter key: "));
                break;
            }
            case 5:
            {
                int key = ReadInt("Enter key: ");
                TreapNode* result = treap->Search(key);

                if (result != nullptr)
                {
                    cout << "Found: " << result->GetKey()
                        << " (" << result->GetPriority() << ")\n";
                }
                else
                {
                    cout << "Not found!\n";
                }
                break;
            }
            case 6:
            {
                PrintTreap(treap->GetRoot());
                break;
            }
            case 7:
            {
                cout << "Returning...\n";
                delete treap;
                return;
            }
            default:
            {
                cout << "Invalid choice.\n";
                break;
            }
        }
    }
}