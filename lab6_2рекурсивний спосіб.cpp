// Lab_06_2.cpp
// Kempa Anastasiia
// Variant 12
// Recursive method

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void CreateArray(int* a, const int n, int i = 0) {
    if (i < n) {
        a[i] = rand() % 100 - 50;
        CreateArray(a, n, i + 1);
    }
}

void PrintArray(const int* a, const int n, int i = 0) {
    if (i < n) {
        cout << setw(5) << a[i];
        PrintArray(a, n, i + 1);
    }
    else
        cout << endl;
}

void FindMinMax(const int* a, const int n, int i, int& minIndex, int& maxIndex) {
    if (i == n)
        return;

    if (a[i] < a[minIndex])
        minIndex = i;
    if (a[i] > a[maxIndex])
        maxIndex = i;

    FindMinMax(a, n, i + 1, minIndex, maxIndex);
}

int main() {
    srand((unsigned)time(NULL));

    const int n = 10;
    int a[n];

    cout << "Initial array:" << endl;
    CreateArray(a, n);
    PrintArray(a, n);

    int minIndex = 0, maxIndex = 0;
    FindMinMax(a, n, 1, minIndex, maxIndex);

    cout << "Minimum element: a[" << minIndex << "] = " << a[minIndex] << endl;
    cout << "Maximum element: a[" << maxIndex << "] = " << a[maxIndex] << endl;

    return 0;
}

