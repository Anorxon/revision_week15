#include <iostream>
using namespace std;

void reverseStr(char *str) {
    char* start = str;
    char* end   = str;
    while (*end != '\0') {
        end++;
    }
    end--;
    while (start < end) {
        char t = *start;
        *start = *end;
        *end   = t;
        start++;
        end--;
    }
}


int main() {
    char str[100];
    cout << "Please enter a string: ";
    cin.getline(str, 100);
    reverseStr(str);
    cout << "Reversed string: " << str << endl;
    return 0;
}