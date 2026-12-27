#include <iostream>
#include <limits>
#include "../Header Files/IOUtils.h"

using namespace std;

//! \brief Читает целое число с клавиатуры.
//! \param prompt Приглашение к вводу.
//! \return Введённое число.
int ReadInt(const char* prompt)
{
    int value = 0;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            return value;
        }

        cout << "Error! You entered something that is not a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}