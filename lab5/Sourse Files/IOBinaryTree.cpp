#include <iostream>
#include <string>
#include <iomanip>
#include <vector>
#include "../Header Files/IOBinaryTree.h"
#include "../Header Files/BinaryTree.h"
#include "../Header Files/IOUtils.h"

using namespace std;

const int Placeholder = -1;

//! \brief Вычисляет высоту дерева.
//! \param node Текущий узел.
//! \return Высота дерева.
int GetHeight(BinaryTreeNode* node)
{
    if (node == nullptr)
    {
        return 0;
    }

    int leftHeight = GetHeight(node->GetLeft());
    int rightHeight = GetHeight(node->GetRight());

    if (leftHeight > rightHeight)
    {
        return leftHeight + 1;
    }

    return rightHeight + 1;
}

//! \brief Собирает значения узлов на заданной глубине.
//! \param node Текущий узел.
//! \param depth Глубина.
//! \param values Массив значений.
void GetLine(BinaryTreeNode* node, int depth,
    vector<int>& values)
{
    if (depth <= 0 && node != nullptr)
    {
        values.push_back(node->GetData());
        return;
    }

    if (node == nullptr)
    {
        return;
    }

    if (node->GetLeft() != nullptr)
    {
        GetLine(node->GetLeft(), depth - 1, values);
    }
    else if (depth - 1 <= 0)
    {
        values.push_back(Placeholder);
    }

    if (node->GetRight() != nullptr)
    {
        GetLine(node->GetRight(), depth - 1, values);
    }
    else if (depth - 1 <= 0)
    {
        values.push_back(Placeholder);
    }
}

//! \brief Выводит строку уровня дерева.
//! \param node Корень дерева.
//! \param height Высота дерева (в строках).
//! \param depth Глубина уровня.
void PrintRow(BinaryTreeNode* node, int height, int depth)
{
    vector<int> values;
    GetLine(node, depth, values);

    int indent = (height - depth) * 2;
    cout << setw(indent);

    bool toggle = true;

    if (values.size() > 1)
    {
        for (int value : values)
        {
            if (value != Placeholder)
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

    for (int value : values)
    {
        if (value != Placeholder)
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

//! \brief Выводит дерево сверху вниз.
//! \param root Корень дерева.
void PrintTree(BinaryTreeNode* root)
{
    if (root == nullptr)
    {
        cout << "Tree is empty.\n";
        return;
    }

    int height = GetHeight(root) * 2;

    for (int i = 0; i < height; ++i)
    {
        PrintRow(root, height, i);
    }
}
//! \brief Выводит симметричный обход.
//! \param node Текущий узел.
void PrintInOrder(BinaryTreeNode* node)
{
    if (node == nullptr)
    {
        return;
    }

    PrintInOrder(node->GetLeft());
    cout << node->GetData() << " ";
    PrintInOrder(node->GetRight());
}


void RunBinaryTreeMenu()
{
    BinaryTree* tree = new BinaryTree();

    while (true)
    {
        cout << "\n=== Binary Tree Menu ===\n";
        cout << "1. Add element\n";
        cout << "2. Remove element\n";
        cout << "3. Search element\n";
        cout << "4. Print tree\n";
        cout << "5. Min / Max\n";
        cout << "6. Back to Main Menu\n";

        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                tree->AddElement(
                    ReadInt("Enter value: "));
                break;
            }
            case 2:
            {
                tree->RemoveElement(
                    ReadInt("Enter value: "));
                break;
            }
            case 3:
            {
                int val = ReadInt("Enter value: ");
                BinaryTreeNode* res =
                    tree->SearchElement(val);

                if (res != nullptr)
                {
                    cout << "Found: "
                        << res->GetData() << "\n";
                }
                else
                {
                    cout << "Not found!\n";
                }
                break;
            }
            case 4:
            {
                if (tree->GetRoot() == nullptr)
                {
                    cout << "Tree is empty.\n";
                }
                else
                {
                    PrintTree(tree->GetRoot());
                    cout << "In-order: ";
                    PrintInOrder(tree->GetRoot());
                    cout << "\n";
                }
                break;
            }
            case 5:
            {
                BinaryTreeNode* minNode =
                    tree->GetMinNode();
                BinaryTreeNode* maxNode =
                    tree->GetMaxNode();

                if (minNode != nullptr)
                {
                    cout << "Min: "
                        << minNode->GetData() << "\n";
                }

                if (maxNode != nullptr)
                {
                    cout << "Max: "
                        << maxNode->GetData() << "\n";
                }
                break;
            }
            case 6:
            {
                cout << "Returning...\n";
                delete tree;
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