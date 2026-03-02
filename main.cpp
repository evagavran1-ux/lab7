/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

const int MAX = 50; // Максимальний розмір матриці

// Введення прямокутної матриці
void inputMatrix(int a[MAX][MAX], int &m, int &n)
{
    cout << "Enter number of rows: ";
    cin >> m;
    cout << "Enter number of columns: ";
    cin >> n;

    // Введення елементів по рядках
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
}

// Введення квадратної матриці
void inputSquareMatrix(int a[MAX][MAX], int &m)
{
    cout << "Enter order of square matrix: ";
    cin >> m;

    // Введення елементів по рядках
    for (int i = 0; i < m; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];
}

// Виведення матриці у консоль
void printMatrix(int a[MAX][MAX], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}

//Завдання 1
//Перевірка, чи мають два рядки однакову множину елементів
bool rowsAreSimilar(int a[MAX][MAX], int n, int row1, int row2)
{
    for (int j = 0; j < n; j++)
    {
        bool found = false;

        for (int k = 0; k < n; k++)
        {
            if (a[row1][j] == a[row2][k])
            {
                found = true;
                break;
            }
        }

        if (!found)
            return false;
    }

    //Перевірка у зворотному напрямку
    for (int j = 0; j < n; j++)
    {
        bool found = false;

        for (int k = 0; k < n; k++)
        {
            if (a[row2][j] == a[row1][k])
            {
                found = true;
                break;
            }
        }

        if (!found)
            return false;
    }

    return true;
}

//Функція виконання завдання 1
void task1()
{
    int a[MAX][MAX];
    int m, n;

    inputMatrix(a, m, n);

    int count = 0; //Лічильник схожих рядків

    for (int i = 0; i < m; i++)
    {
        if (rowsAreSimilar(a, n, 0, i))
            count++;
    }

    cout << "Number of rows similar to the first row: " << count << endl;
}

//Завдання 2
//Обнулення елементів на побічній діагоналі та нижче неї
void transformMatrix(int a[MAX][MAX], int m)
{
    for (int i = 0; i < m; i++)
        for (int j = 0; j < m; j++)
            //Умова побічної діагоналі: i + j = m - 1
            //Все що нижче: i + j > m - 1
            if (i + j >= m - 1)
                a[i][j] = 0;
}

//Функція виконання завдання 2
void task2()
{
    int a[MAX][MAX];
    int m;

    inputSquareMatrix(a, m);

    transformMatrix(a, m);

    cout << "Result matrix:" << endl;
    printMatrix(a, m, m);
}

//main
int main()
{
    int choice;

    do
    {
        cout << "\n1 - Task 1 (Matrix36)";
        cout << "\n2 - Task 2 (Matrix78)";
        cout << "\n0 - Exit";
        cout << "\nYour choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 0:
            cout << "Exit program.\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}