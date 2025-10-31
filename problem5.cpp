#include <iostream>
using namespace std;

int occurance(string s, char c) {
    int count=0;
    for (int i=0; i<s.length(); i++) {
        if (s[i]==c) {
            count++;
        }
    }
    cout<<"The character appears "<<count<<" times"<<endl;
}

int main() {
    string s;
    char c;
    cout<<"Enter a specified character: ";
    cin>>c;
    cout<<"Enter a string: ";
    cin>>s;

    occurance(s, c);
    return 0;
}