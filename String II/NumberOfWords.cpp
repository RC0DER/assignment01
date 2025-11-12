#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a sentence: ";
    getline(cin, str);

    int spaces = 0;
    for (char c : str) {
        if (c == ' ')
            spaces++;
    }

    cout << "The number of words are " << spaces + 1 << endl;
    return 0;
}