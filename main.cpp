#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;

    cout << "Enter your name: ";
    getline(cin, name);

    if (name.empty()) {
        cout << "Name cannot be empty." << endl;
        return 0;
    }

    cout << "Hello, " << name << "!" << endl;
    cout << "Welcome to my world." << endl;

    return 0;
}