#include <iostream>
using namespace std;

int search_count(int num, int search_num) {
    if (num==0) {
        return num;
    }else {
        int last_digit = num % 10;
        if (last_digit == search_num) {
            return search_count(num/10, search_num) +1;
        }else {
            return search_count(num/10, search_num);
        }
    }
}

int main() {
    int n, search_n;
    cout << "Please enter a number: ";
    cin >> n;
    cout << "Enter a search number:";
    cin >> search_n;
    cout << search_count(n, search_n) << endl;
    return 0;
}