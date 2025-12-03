#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout<<"Enter number of rows and columns: ";
    cin>>n>>m;
    int arr[n][m];
    cout<<"Enter values for rows and columns: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin>>arr[i][j];
        }
    }


    for (int i = 0; i < m; i++) {
        int colsum=0;
        for (int j = 0; j < n; j++) {
            colsum+=arr[j][i];
        }
        cout << "Sum of column " << i << " is " << colsum << endl;
    }
    return 0;
}