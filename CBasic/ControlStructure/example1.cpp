/*
Right Arrow Pattern
Output:
//////////
*
**
***
****
*****
****
***
**
*
//////////////
*/

#include <iostream>
using namespace std;

int main() {
    // Get the number of rows from the user
    int num_rows;
    cout << "Enter the number of rows: ";
    cin >> num_rows;

    // Display the left arrow pattern
    for (int i = 1; i <= num_rows; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = num_rows - 1; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}