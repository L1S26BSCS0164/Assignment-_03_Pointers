/*
 * Name       : ALEEHA SHAHID
 * Reg No     : L1S26BSCS0164
 * Assignment : 03 _ Pointers
 * Question   : Q3 _ Array Toolkit
 */

#include <iostream>
using namespace std;
void readArray(int arr[], int n);
void printArray(const int* arr, int n);
void orderRange(int* low, int* high);
int countInRange(const int* arr, int n, int low, int high);
const int* findLast(const int* arr, int n, int value);
void rotateLeft(int* arr, int n);
int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;
    if (n < 1 || n > 20) {
        cout << "Invalid size!" << endl;
        return 0;
    }
    int arr[20];
    cout << "Enter the numbers: ";
    readArray(arr, n);
    cout << "Array: ";
    printArray(arr, n);
    cout << endl;
    int low, high;
    cout << "Enter range: ";
    cin >> low >> high;
    orderRange(&low, &high);
    cout << "In range " << low << " to " << high << ": "
         << countInRange(arr, n, low, high) << endl;
    int value;
    cout << "Enter value to find: ";
    cin >> value;
    const int* found = findLast(arr, n, value);
    if (found != nullptr) {
        cout << "Last " << value << " at position "
             << (found - arr) + 1 << endl;
    }
    else {
        cout << value << " not found" << endl;
    }
    rotateLeft(arr, n);
    cout << "Rotated: ";
    printArray(arr, n);
    cout << endl;
    return 0;
}

void readArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

void printArray(const int* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << *arr << " ";
        arr++;
    }
}

void orderRange(int* low, int* high) {
    if (*low > *high) {
        int temp = *low;
        *low = *high;
        *high = temp;
    }
}

int countInRange(const int* arr, int n, int low, int high) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) >= low && *(arr + i) <= high) {
            count++;
        }
    }
    return count;
}

const int* findLast(const int* arr, int n, int value) {
    for (int i = n - 1; i >= 0; i--) {
        if (*(arr + i) == value) {
            return arr + i;
        }
    }
    return nullptr;
}

void rotateLeft(int* arr, int n) {
    int first = *arr;
    for (int* p = arr; p < arr + n - 1; p++) {
        *p = *(p + 1);
    }

    *(arr + n - 1) = first;
}
