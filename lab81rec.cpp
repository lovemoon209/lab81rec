// Дано літерний рядок, який містить послідовність символів s0, …, sn, …
// .Відомо, що серед цих символів є по крайній мірі три крапки.
// 1. Знайти число і таке, що sі – третя за порядком крапка.
// 2. Замінити кожний четвертий символ крапкою.

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int FindThirdDot(const char* str, int i = 0, int dotCount = 0)
{
    if (str[i] == '\0') 
        return -1;

    if (str[i] == '.')
        dotCount++;

    if (dotCount == 3)
        return i; 

    return FindThirdDot(str, i + 1, dotCount); 
}

void ReplaceEveryFourth(char* str, int i = 3)
{
    if (str[i] == '\0') 
        return;

    str[i] = '.'; 
    ReplaceEveryFourth(str, i + 4); }


int main()
{
    char str[101];
    cout << "start: ";
    cin.getline(str, 100);

    int index = FindThirdDot(str);
    if (index == -1)
        cout << "not found point" << endl;
    else
        cout << "index 3 point: " << index << endl;

    ReplaceEveryFourth(str);
    cout << "replace: " << str << endl;

    return 0;
}