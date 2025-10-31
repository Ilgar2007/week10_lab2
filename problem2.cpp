#include <iostream>
using namespace std;

void swap(string& s) {
    string t;
    for (int i = s.length()-1; i >=0; i--) {
       t += s[i];
    }
    cout << t;
}


int main() {
    cout << "Enter string " << endl;
    string s;
    cin >> s;
    swap(s);
    return 0;
}