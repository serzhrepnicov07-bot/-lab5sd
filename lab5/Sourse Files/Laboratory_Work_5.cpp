#include <iostream>
#include "../Header Files/IOBinaryTree.h"
#include "../Header Files/IOTreap.h"
#include "../Header Files/IOUtils.h"

using namespace std;

int main()
{
    while (true)
    {
        cout << "\n=== Laboratory Work 5 (Trees) ===\n";
        cout << "1. Binary Tree Menu\n";
        cout << "2. Treap Menu\n";
        cout << "3. Exit\n";

        switch (ReadInt("Choice: "))
        {
            case 1:
            {
                RunBinaryTreeMenu();
                break;
            }
            case 2:
            {
                RunTreapMenu();
                break;
            }
            case 3:
            {
                cout << "Exiting...\n";
                return 0;
            }
            default:
            {
                cout << "Invalid choice.\n";
                break;
            }
        }
    }
}