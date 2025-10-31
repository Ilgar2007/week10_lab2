#include <iostream>
#include <string>

using namespace std;


string changeRegister(string word) {
    int lowerCount = 0, upperCount = 0;

    for (char ch : word) {
        if (islower(ch)) {
            lowerCount++;
        } else if (isupper(ch)) {
            upperCount++;
        }
    }

    if (upperCount > lowerCount) {
        for (char& ch : word) {
            ch = toupper(ch);
        }
    }
    else {
        for (char& ch : word) {
            ch = tolower(ch);
        }
    }

    return word;
}

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;
    cout<<changeRegister(word)<<endl;

}
