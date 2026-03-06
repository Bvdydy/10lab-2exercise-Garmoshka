#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Твои функции (без изменений)
void packArray(int* arr, int N, int* packed) {
    for (int i = 0; i < 18; i++) packed[i] = 0;
    for (int i = 0; i < N; i++) packed[arr[i]]++;
}

void unpackArray(int* packed, int* arr, int& N) {
    int index = 0;
    for (int value = 0; value < 18; value++)
        for (int count = 0; count < packed[value]; count++)
            arr[index++] = value;
    N = index;
}

int main() {
    srand(time(0));

    const int N = 2000;           // Больше 1000 по условию
    int original[N], packed[18], restored[N];

    // Генерация + сортировка
    for (int i = 0; i < N; i++) original[i] = rand() % 18;
    for (int i = 0; i < N - 1; i++)
        for (int j = i + 1; j < N; j++)
            if (original[i] > original[j])
                swap(original[i], original[j]);

    // Упаковка/распаковка
    packArray(original, N, packed);
    int newN = N;
    unpackArray(packed, restored, newN);

    // Проверка
    bool ok = (newN == N);
    for (int i = 0; i < N && ok; i++)
        if (original[i] != restored[i]) ok = false;

    cout << "Elements: " << N << endl;
    cout << (ok ? "OK" : "Error") << endl;
    cout << "Memory: " << N * 4 << " bytes -> " << 18 * 4 << " bytes" << endl;

    return 0;
}