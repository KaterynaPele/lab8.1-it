//Дано літерний рядок, який містить послідовність символів s0, …, sn, … .
//1. Визначити загальну кількість входжень в послідовність будь - якої групи букв, яка складається із символів “a”, “b”, “c” – тобто, “aaa”, “aab”, “aac”, “aba”,
//“abb”, “abc”, “aca”, “acb”, “acc”, …“ccc”.
//2. Замінити кожну групу букв, яка складається із символів “a”, “b”, “c” – тобто, “aaa”,
//“aab”, “aac”, “aba”, “abb”, “abc”, “aca”, “acb”, “acc”, …“ccc” парою зірочок “** ”.

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

// Перевірка: чи літера — a, b або c
bool IsABC(char c)
{
    return c == 'a' || c == 'b' || c == 'c';
}

// 1. Підрахунок усіх входжень трійок з букв abc
int Count(char* str)
{
    size_t len = strlen(str);
    if (len < 3)
        return 0;

    int k = 0;
    for (size_t i = 0; i + 2 < len; i++)
    {
        if (IsABC(str[i]) && IsABC(str[i + 1]) && IsABC(str[i + 2]))
            k++;
    }
    return k;
}

// 2. Заміна кожної трійки abc → "**"
char* Change(char* str)
{
    size_t len = strlen(str);
    if (len < 3)
        return str;

    // Максимально — кожна трійка заміниться "**"
    // Тому виділяємо буфер більшого розміру
    char* res = new char[len * 2 + 1];
    size_t t = 0;

    for (size_t i = 0; i < len;)
    {
        if (i + 2 < len &&
            IsABC(str[i]) &&
            IsABC(str[i + 1]) &&
            IsABC(str[i + 2]))
        {
            res[t++] = '*';
            res[t++] = '*';
            i += 3;
        }
        else
        {
            res[t++] = str[i++];
        }
    }

    res[t] = '\0';

    // Переносимо результат назад у вхідний рядок
    strcpy(str, res);

    return res;
}

int main()
{
    char str[101];

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained "
        << Count(str)
        << " groups of ABC-letters" << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}