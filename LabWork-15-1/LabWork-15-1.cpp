#include <iostream>

using namespace std;

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selectionSort(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        int min_idx = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (i != min_idx) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}

void insertionSort(int arr[], int size) {
    int buff, j;
    for (int i = 1; i < size; i++) {
        buff = arr[i];
        for (j = i - 1; j >= 0 && arr[j] > buff; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = buff;
    }
}


void quickSortRecursive(int* mas, int size) {
    int i = 0;
    int j = size - 1;
    int mid = mas[size / 2];
    do {
        while (mas[i] < mid) i++;
        while (mas[j] > mid) j--;
        if (i <= j) {
            int tmp = mas[i]; mas[i] = mas[j]; mas[j] = tmp;
            i++; j--;
        }
    } while (i <= j);
    if (j > 0) quickSortRecursive(mas, j + 1);
    if (i < size) quickSortRecursive(&mas[i], size - i);
}


void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    const int SIZE = 20;
    int a[SIZE];
    int b[SIZE];
    int countB = 0;

    cout << "Vvedit 20 tsilyh chisel dlya masivu a:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];

        if (a[i] < 0) {
            b[countB] = a[i];
            countB++;
        }
    }

    cout << "\nVy vveli masiv a: " << endl;
    printArray(a, SIZE);
    cout << endl;

    if (countB == 0) {
        cout << "Vid'emnyh chisel nemae" << endl;
        return 0;
    }


    bubbleSort(b, countB);

    cout << "Vidsortovani videmni chisla (masiv b):" << endl;
    printArray(b, countB);

    return 0;
}