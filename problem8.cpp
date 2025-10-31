#include <iostream>
#include <string>

using namespace std;

bool isVowel(char ch) {
    return (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
            ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

bool isConsonant(char ch) {
    return ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) && !isVowel(ch);
}

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (isVowel(ch)) {
        cout << ch << " is a vowel." << endl;
    }
    else if (isConsonant(ch)) {
        cout << ch << " is a consonant." << endl;
    }
    else {
        cout << ch << " is not a letter." << endl;
    }

    return 0;
}
