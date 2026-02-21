#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int n;
    string name;
    int marks;

    cout << "Number of students: ";
    cin >> n;

    ofstream outFile("students.txt");

    for(int i = 1; i <= n; i++) {
        cout << "Student " << i << " name: ";
        cin >> name;

        cout << "Student " << i << " marks: ";
        cin >> marks;

        outFile << name << " " << marks << endl;
    }

    outFile.close();

    ifstream inFile("students.txt");

    cout << "\nData read from file:" << endl;

    while(inFile >> name >> marks) {
        cout << name << " " << marks << endl;
    }

    inFile.close();

    return 0;
}
