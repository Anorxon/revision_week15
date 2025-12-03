#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of vector";
    cin >> n;
    vector<int> my_vec(n);
    for (int i = 0; i < n; i++) {
        cin >> my_vec[i];
    }


    int zeros = 0, positive = 0, negative = 0;
    for (int i=0; i < n; i++) {
        if (my_vec[i]>0) {
            positive++;
        }else if (my_vec[i]<0) {
            negative++;
        }else {
            zeros++;
        }
    }
    cout << "Zeros: " << zeros << endl;
    cout << "Positive numbers: " << positive << endl;
    cout << "Negative numbers: " << negative << endl;
    return 0;
}