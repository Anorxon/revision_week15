#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout<<"Please enter a sentence:"<<endl;
    getline(cin, s);
    string noSpace = "";
    for (char c : s) {
        if (c!=' ') {
            noSpace += tolower(c);
        }
    }

    int length = noSpace.length();
    int mid = noSpace.length()/2;
    bool isPalindrome = true;
    for (int i = 0; i < mid; i++) {
        if (noSpace[i] != noSpace[length - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }
    if (isPalindrome) {
        cout << "Pallindrome";
    }else {
        cout << "Not pallindrome";
    }

    return 0;
}