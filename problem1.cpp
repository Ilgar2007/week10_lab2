#include <iostream>
using namespace std;

void search(string& s, char& key ) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i]==key) {
            cout << " is found";
            return;
        }
    }
    cout << " is not found" << endl;
}


int main() {
    string text;
    char ch;


    cout << "Enter text: " << endl;
    cin >> text;


    getline(cin, text);

    cout << "Enter a character" << endl;
    cin >> ch;
    search(text, ch);
    return 0;
}