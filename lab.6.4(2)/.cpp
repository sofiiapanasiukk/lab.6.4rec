#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

// 1️⃣ Рекурсивна генерація масиву випадкових чисел
void generateArrayRecursive(double* arr, int n, double low, double high, int index = 0) {
    if (index == n) return; // база рекурсії
    arr[index] = low + (rand() / (double)RAND_MAX) * (high - low);
    generateArrayRecursive(arr, n, low, high, index + 1);
}

// 2️⃣ Рекурсивне виведення масиву
void printArrayRecursive(const double* arr, int n, int index = 0) {
    if (index == n) {
        cout << endl;
        return;
    }
    cout << fixed << setprecision(2) << setw(8) << arr[index];
    printArrayRecursive(arr, n, index + 1);
}

// 3️⃣ Рекурсивний підрахунок елементів менших за C
int countLessThanCRecursive(const double* arr, int n, double C, int index = 0) {
    if (index == n) return 0;
    return (arr[index] < C ? 1 : 0) + countLessThanCRecursive(arr, n, C, index + 1);
}

// 4️⃣ Рекурсивний пошук останнього від’ємного індексу
int findLastNegativeIndexRecursive(const double* arr, int n, int index = 0, int lastNeg = -1) {
    if (index == n) return lastNeg;
    if (arr[index] < 0) lastNeg = index;
    return findLastNegativeIndexRecursive(arr, n, index + 1, lastNeg);
}

// 5️⃣ Рекурсивна сума цілих частин після останнього від’ємного
int sumAfterLastNegativeRecursive(const double* arr, int n, int index) {
    if (index == n) return 0;
    return (int)arr[index] + sumAfterLastNegativeRecursive(arr, n, index + 1);
}

// 6️⃣ Рекурсивне знаходження максимуму
double findMaxRecursive(const double* arr, int n, int index = 0, double currentMax = -1e308) {
    if (index == n) return currentMax;
    if (arr[index] > currentMax) currentMax = arr[index];
    return findMaxRecursive(arr, n, index + 1, currentMax);
}

// 7️⃣ Рекурсивна перестановка: групуємо елементи, що відрізняються від max ≤ 20%
void rearrangeArrayRecursive(double* arr, int n, double maxVal, int index = 0, int k1 = 0, int k2 = 0, double* group1 = nullptr, double* group2 = nullptr) {
    if (!group1 && !group2) { // ініціалізація груп
        group1 = new double[n];
        group2 = new double[n];
    }

    if (index == n) { // база: переписуємо масив
        for (int i = 0; i < k1; i++) arr[i] = group1[i];
        for (int i = 0; i < k2; i++) arr[k1 + i] = group2[i];
        delete[] group1;
        delete[] group2;
        return;
    }

    double limit = fabs(maxVal * 0.2);
    if (fabs(arr[index] - maxVal) <= limit)
        group1[k1++] = arr[index];
    else
        group2[k2++] = arr[index];

    rearrangeArrayRecursive(arr, n, maxVal, index + 1, k1, k2, group1, group2);
}

// --- Основна програма ---
int main() {
    srand((unsigned)time(0));

    int n;
    double C;

    cout << "Enter n (array size): ";
    cin >> n;
    cout << "Enter C: ";
    cin >> C;

    double* arr = new double[n];

    generateArrayRecursive(arr, n, -50.0, 50.0);

    cout << "\nInitial array:\n";
    printArrayRecursive(arr, n);

    int count = countLessThanCRecursive(arr, n, C);

    int lastNegIndex = findLastNegativeIndexRecursive(arr, n);
    int sumParts = sumAfterLastNegativeRecursive(arr, n, lastNegIndex + 1);

    double maxVal = findMaxRecursive(arr, n);
    rearrangeArrayRecursive(arr, n, maxVal);

    cout << "\nCount of elements less than C: " << count << endl;
    cout << "Sum of integer parts after last negative: " << sumParts << endl;

    cout << "\nModified array:\n";
    printArrayRecursive(arr, n);

    delete[] arr;
    return 0;
}
