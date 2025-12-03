#include <iostream>
using namespace std;

void copyArray(int* src, int* dest, int size) {
    for (int i = 0; i < size; i++) {
        *(dest + i) = *(src + i);   // Copy using pointers
    }
}



int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;
    int* src = new int[size];
    int* dest = new int[size];
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; i++) {
        cin >> *(src + i);
    }
    copyArray(src, dest, size);
    cout << "dest array contains: ";
    for (int i = 0; i < size; i++) {
        cout << *(dest + i) << " ";
    }
    return 0;
}