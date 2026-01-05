#include <iostream>
#include <string>

using namespace std;

int main() {
    string str1, str2, result;

    // Loop to repeat input 3 times
    for (int i = 1; i <= 3; i++) {
        cout << "\nIteration " << i << endl;

        cout << "Enter first string: ";
        getline(cin, str1);

        cout << "Enter second string: ";
        getline(cin, str2);

        // Concatenate strings
        result = str1 + str2;

        cout << "Concatenated result: " << result << endl;
    }

    return 0;
}

