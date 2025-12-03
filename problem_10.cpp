#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Please enter a number: ";
    cin >> n;
    vector<int> my_vec(n);
    cout << "Please enter a vector elements: ";
    for (int i = 0; i < n; i++) {
        cin >> my_vec[i];
    }


    for (int i=n-1; i>=0; i--) {
        cout << my_vec[i] << " ";
    }
    cout << endl;
    return 0;
}