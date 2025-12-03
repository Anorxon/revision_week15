#include <iostream>
using namespace std;

int minDig(int n) {
    if (n<10) {
        return n;
    }else {
        int restMin = minDig(n/10);
        int reminder = minDig(n%10);
        if (reminder < restMin) {
            return  reminder;
        }else {
            return restMin;
        }
    }
}


int main() {
    int n;
    cout << "Please enter a number: ";
    cin >> n;
    cout <<"Minimum digit is "<< minDig(n) << endl;
    return 0;
}