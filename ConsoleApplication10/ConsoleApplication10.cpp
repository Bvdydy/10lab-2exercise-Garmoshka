#include <iostream>
using namespace std;

// А. Функция упаковки
void packArray(int* arr, int N, int* packed) {
    // Инициализируем счетчики нулями
    for (int i = 0; i < 18; i++) {
        packed[i] = 0;
    }

    // Подсчитываем количество каждого значения
    for (int i = 0; i < N; i++) {
        packed[arr[i]]++;
    }
}

// Б. Функция распаковки
void unpackArray(int* packed, int* arr, int& N) {
    int index = 0;
    for (int value = 0; value < 18; value++) {
        for (int count = 0; count < packed[value]; count++) {
            arr[index++] = value;
        }
    }
    N = index;
}

// Пример использования:
int main() {
    int original[] = { 0, 0, 1, 1, 1, 5, 5, 17, 17 };
    int N = 9;
    int packed[18];
    int restored[100];

    packArray(original, N, packed);
    unpackArray(packed, restored, N);

    return 0;
}