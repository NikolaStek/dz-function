#include <iostream>
#include <ctime>

using namespace std;

// 1
void MinMax(int a, int b, int c)
{
    int min = a;
    int max = a;

    if (b < min) min = b;
    if (c < min) min = c;

    if (b > max) max = b;
    if (c > max) max = c;

    cout << "Мінімальне число: " << min << endl;
    cout << "Максимальне число: " << max << endl;
}

// 2
void CountElements(int arr[], int size)
{
    int plus = 0, minus = 0, zero = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
            plus++;
        else if (arr[i] < 0)
            minus++;
        else
            zero++;
    }

    cout << "Додатних: " << plus << endl;
    cout << "Від'ємних: " << minus << endl;
    cout << "Нулів: " << zero << endl;
}

// 3
void SortArray(int arr[], int size, bool reverse = 1)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (reverse)
            {
                if (arr[j] < arr[j + 1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            else
            {
                if (arr[j] > arr[j + 1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
}

// 4
int RollDice()
{
    return rand() % 6 + 1;
}

void PrintDice(int value)
{
    cout << "[" << value << "]";
}

void PlayerTurn(int& sum)
{
    int d1 = RollDice();
    int d2 = RollDice();

    PrintDice(d1);
    PrintDice(d2);

    cout << "=" << d1 + d2 << endl;

    sum += d1 + d2;
}

void GameDice()
{
    int player = 0;
    int computer = 0;
    int choice;

    cout << "Хто ходить першим?\n";
    cout << "1 - Гравець\n";
    cout << "2 - Комп'ютер\n";
    cin >> choice;

    for (int i = 1; i <= 5; i++)
    {
        cout << "Кидок " << i << endl;

        if (choice == 1)
        {
            cout << "Гравець: ";
            PlayerTurn(player);

            cout << "Комп'ютер: ";
            PlayerTurn(computer);
        }
        else
        {
            cout << "Комп'ютер: ";
            PlayerTurn(computer);

            cout << "Гравець: ";
            PlayerTurn(player);
        }
    }

    cout << "Сума гравця: " << player << endl;
    cout << "Сума комп'ютера: " << computer << endl;

    if (player > computer)
        cout << "Переміг гравець!\n";
    else if (computer > player)
        cout << "Переміг комп'ютер!\n";
    else
        cout << "Нічия!\n";

    cout << "Середня сума гравця: " << (double) player / 5 << endl;
    cout << "Середня сума комп'ютера: " << (double) computer / 5 << endl;
}

// 5
void MinSequence(int arr[])
{
    int minSum = 0;

    for (int i = 0; i < 10; i++)
        minSum += arr[i];

    int pos = 0;

    for (int i = 1; i <= 90; i++)
    {
        int sum = 0;

        for (int j = i; j < i + 10; j++)
            sum += arr[j];

        if (sum < minSum)
        {
            minSum = sum;
            pos = i;
        }
    }

    cout << "\nПозиція початку мінімальної послідовності: " << pos << endl;
    cout << "Мінімальна сума: " << minSum << endl;
}

int main()
{

    srand(time(0));

    // 1.1
    MinMax(15, -8, 27);

    // 2.1
 

    int n;
    cout << "Введіть розмір масиву: ";
    cin >> n;

    int * arr = new int[n];

    cout << "Масив:\n";

    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % 21 - 10;
        cout << arr[i] << " ";
    }

    cout << endl;

    CountElements(arr, n);

    delete[] arr;

    // 3


    int a[10];

    for (int i = 0; i < 10; i++)
    {
        a[i] = rand() % 100;
        cout << a[i] << " ";
    }

    cout << "Після сортування:\n";

    SortArray(a, 10);

    for (int i = 0; i < 10; i++)
        cout << a[i] << " ";

    cout << endl;

    // 4
    GameDice();

    // 5

    int arr100[100];

    for (int i = 0; i < 100; i++)
        arr100[i] = rand() % 100;

    for (int i = 0; i < 100; i++)
    {
        cout.width(4);
        cout << arr100[i];

        if ((i + 1) % 10 == 0)
            cout << endl;
    }

    MinSequence(arr100);

    return 0;
}