#include <iostream>
using namespace std;


int main() {
    int n, count = 0, sum = 0;
    float average = 0;
    cout << "Enter the size of array: " << endl;
    cin >> n;
    int arr[n];
    cout << "Enter the array elements: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum+=arr[i];
    }
    average = float(sum)/n;
    for (int i = 0; i < n; i++) {
        if (arr[i] > average) {
            count++;
        }
    }
    cout << count << endl;
    return 0;

}