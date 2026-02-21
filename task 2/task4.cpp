#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter a token: ";
    cin >> s;

    int i = 0;

    if(s[0] == '+' || s[0] == '-')
        i = 1;

    bool isInteger = true;
    bool isFloat = true;
    int dotCount = 0;

    for(int j = i; j < s.length(); j++) {
        if(s[j] == '.') {
            dotCount++;
        }
        else if(!isdigit(s[j])) {
            isInteger = false;
            isFloat = false;
            break;
        }
    }

    if(isInteger && dotCount == 0 && i < s.length()) {
        cout << "Integer literal" << endl;
    }

    else if(isFloat && dotCount == 1) {
        int dotPos = s.find('.');
        if(dotPos > i && dotPos < s.length() - 1)
            cout << "Floating literal" << endl;
        else
            cout << "Invalid number" << endl;
    }
    else {
        cout << "Invalid number" << endl;
    }

    return 0;
}
