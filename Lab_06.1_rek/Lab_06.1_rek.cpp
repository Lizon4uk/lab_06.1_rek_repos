#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

// Рекурсивна функція для створення масиву випадкових чисел
void create(int* arr, int SIZE, int MIN, int MAX, int i = 0)
{
    if (i < SIZE)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
        create(arr, SIZE, MIN, MAX, i + 1);
    }
}

// Рекурсивна функція для виводу масиву
void print(int* arr, int SIZE, int i = 0)
{
    if (i < SIZE)
    {
        cout << setw(4) << arr[i];
        print(arr, SIZE, i + 1);
    }
    else
        cout << endl;
}

// Рекурсивна функція для обчислення суми елементів за критерієм
int sum(int* arr, int SIZE, int i = 0)
{
    if (i == SIZE)
        return 0;
    int s = sum(arr, SIZE, i + 1);
    if (arr[i] % 6 == 0 || (i % 5 != 0 && arr[i] % 6 != 0))
        s += arr[i];
    return s;
}

// Рекурсивна функція для підрахунку кількості елементів за критерієм
int count(int* arr, int SIZE, int i = 0)
{
    if (i == SIZE)
        return 0;
    int c = count(arr, SIZE, i + 1);
    if (arr[i] % 6 == 0 || (i % 5 != 0 && arr[i] % 6 != 0))
        c += 1;
    return c;
}

// Рекурсивна функція для оновлення масиву: елементи за критерієм замінюються на 0
void updateArray(int* arr, int SIZE, int i = 0)
{
    if (i < SIZE)
    {
        if (arr[i] % 6 == 0 || (i % 5 != 0 && arr[i] % 6 != 0))
            arr[i] = 0;
        cout << setw(4) << arr[i];
        updateArray(arr, SIZE, i + 1);
    }
    else
        cout << endl;
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    wcout.imbue(locale(".UTF8"));

    srand((unsigned)time(NULL));

    const int SIZE = 25;
    int r[SIZE];

    create(r, SIZE, 4, 73);
    wcout << L"Початковий масив:" << endl;
    print(r, SIZE);

    wcout << L"Сума = " << sum(r, SIZE) << endl;
    wcout << L"Кількість = " << count(r, SIZE) << endl;

    wcout << L"Масив після зміни:" << endl;
    updateArray(r, SIZE);

    return 0;
}