#include <iostream>
using namespace std;

bool isPalindrome(string s) {
    string t;
    for (int i=s.length()-1; i>=0; i--) {
        t += s[i];
    }
    for (int l = 0; l <= t.length(); l++) {
        if (t[l] != s[l]) {
            return false;
        }
    }
    return true;
}

int main() {
    string s;
    cout << "Enter the first string: ";
    cin >> s;


    bool result = isPalindrome(s);
    if (result==true) {
        cout << "IS PALINDROME";
    }
    else {
        cout << "IS NOT PALINDROME";
    }
}