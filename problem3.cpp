#include <iostream>
using namespace std;

bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
    }
    int count[26] = {0};
    for (int i=0; i <s.length(); i++) {
        count[s[i]-'a'] ++;
        count[t[i]-'a'] --;
    }
    for (int i=0; i <26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;
}

int main() {
    string s;
    string t;
    cout << "Enter the first string: ";
    cin >> s;
    cout << "Enter the second string: ";
    cin >> t;

    bool result = isAnagram(s, t);
    if (result==true) {
        cout << "TRUE";
    }
    else {
        cout << "FALSE";
    }
}