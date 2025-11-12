#include <iostream>
#include <string>
using namespace std;

void solve(string str) {
    int vowels = 0, consonants = 0, whitespaces = 0;

    // Convert to lowercase
    for (int i = 0; i < str.length(); i++) {
        str[i] = tolower(str[i]);
    }

    // Count characters
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
            vowels++;
        else if (str[i] >= 'a' && str[i] <= 'z')
            consonants++;
        else if (str[i] == ' ')
            whitespaces++;
    }

    cout << "Vowels: " << vowels << "\n";
    cout << "Consonants: " << consonants << "\n";
    cout << "White Spaces: " << whitespaces << "\n";
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    solve(str);
    return 0;
}