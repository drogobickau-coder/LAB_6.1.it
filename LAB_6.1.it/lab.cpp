#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void fill(int* arr, int size, int min, int max);
void print(int* arr, int size);
void process(int* arr, int size, int& count, int& sum);

int main()
{
    const int SIZE = 25;
    int r[SIZE];
    int count = 0;
    int sum = 0;
    const int MIN = 4;
    const int MAX = 73;

    fill(r, SIZE, MIN, MAX);

    cout << "Basic array:" << endl;
    print(r, SIZE);
    cout << endl;

    process(r, SIZE, count, sum);

    cout << "sum = " << sum << endl << endl;
    cout << "count of elements = " << count << endl << endl;

    cout << "Modified array:" << endl;
    print(r, SIZE);
}

void fill(int* arr, int size, int min, int max)
{
    int range = max - min + 1;
    srand(time(NULL));

    for (int i = 0; i < size; ++i)
    {
        arr[i] = min + (rand() % range);
    }
}

void print(int* arr, int size)
{
    for (int i = 0; i < size; ++i)
    {
        cout << setw(5) << arr[i];
    }
    cout << endl;
}

void process(int* arr, int size, int& count, int& sum)
{
    for (int i = 0; i < size; ++i)
    {
        // Критерій: кратні 6 або індекс не кратний 5
        if (arr[i] % 6 == 0 || i % 5 != 0)
        {
            count++;
            sum += arr[i];
            arr[i] = 0;
        }
    }
}
