#include <iostream>
using namespace std;

int countEven(const int arr[][100], int n, int m) {
    int counteven = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] % 2 == 0) {
                counteven++;
            }
        }
    }
    return counteven;
}



int main() {
    int n, m;
    cout<<"Enter number of rows and columns: ";
    cin>>n>>m;
    int arr[100][100];
    cout<<"Enter values for rows and columns: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin>>arr[i][j];
        }
    }
    cout << "Number of even numbers: " << countEven(arr, n, m) << endl;
    return 0;
}