#include <iostream>
using namespace std;

int secondLargest(const int* arr, int size) {
    if (size < 2)
        return -1;
    int largest = *arr;
    int second = *arr;
    for (int i = 1; i < size; i++) {
        int value = *(arr + i);
        if (value > largest) {
            largest = value;
        }
    }
    bool found = false;
    for (int i = 0; i < size; i++) {
        int value = *(arr + i);
        if (value < largest) {
            if (!found || value > second) {
                second = value;
                found = true;
            }
        }
    }
    if (!found)
        return -1;
    return second;
}



int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;
    int* arr = new int[size];
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; i++) {
        cin >> *(arr + i);
    }
    cout << "Second largest: " << secondLargest(arr, size);
    return 0;
}
