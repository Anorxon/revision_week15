#include <iostream>
using namespace std;

void scaleArray(int* arr, int size, int factor) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * factor;
    }
}



int main() {
    int size, factor;
    cout << "Enter number of elements: ";
    cin >> size;
    int* arr = new int[size];
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; i++) {
        cin >> *(arr + i);
    }
    cout << "Enter factor: ";
    cin >> factor;
    scaleArray(arr, size, factor);
    cout << "Output:\n";
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    return 0;
}
