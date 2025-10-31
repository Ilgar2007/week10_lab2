#include <iostream>
#include <string>

using namespace std;

int operation(const string& opt) {
    if (opt == "++x" || opt == "x++") {
        return 1;
    }
    else if (opt == "--x" || opt == "x--") {
        return -1;
    }
    else {
        cout << "Invalid operation!" << endl;
        return 0;
    }
}

int main() {
    int x = 0;
    int num_ops;
    string opt;

    cout << "Enter a number of operations: ";
    cin >> num_ops;
    cout << "Enter operations: " << endl;

    for (int i = 0; i < num_ops; i++) {
        cin >> opt;
        x += operation(opt);
    }

    cout << "Final value of x: " << x << endl;
    return 0;
}
