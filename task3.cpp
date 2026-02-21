#include <iostream>
using namespace std;

int main() {
    int a[] = {7, -2, 15, 4, 9};
    int size = 5;

    int minimum = a[0];
    int maximum = a[0];

    for(int i = 1; i < size; i++) {
        if(a[i] < minimum) {
            minimum = a[i];
        }
        if(a[i] > maximum) {
            maximum = a[i];
        }
    }

    cout << "Minimum = " << minimum << endl;
    cout << "Maximum = " << maximum << endl;

    return 0;
}
