/*
 * Name       : ALEEHA SHAHID
 * Reg No     : L1S26BSCS0164
 * Assignment : 03 _ Pointers
 * Question   : Q1 _ Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;
void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);
int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: Pass the addresses of x, y and z.
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: Initialize top with the address of z.
    int* top = &z;

    cout << "Highest: " << *top << endl;
    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    // FIX 3: Get the value stored at the address of a.
    int t = *a;

    // FIX 4: Swap the values pointed to by a and b.
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {

    // FIX 5: Compare the values, not the addresses.
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);

    // FIX 6: Pass a and b directly because they are already pointers.
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    return *a + *b + *c;
}
