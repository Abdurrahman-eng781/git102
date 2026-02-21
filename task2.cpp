#include <iostream>
using namespace std;

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = 5;
    float sum = 0;

    for (int i = 0; i < n; i++) {
        sum += a[i];
    }

    float average = sum / n;
    cout << "Average value = " << average << endl;

    return 0;
}
