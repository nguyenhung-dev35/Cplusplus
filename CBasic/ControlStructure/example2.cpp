/*
Pattern Reverse
Output:
11111111
2222222
333333
44444
5555
666
77
8
*/

#include <iostream>
using namespace std;

int main() {
    int i, j;
		
    for (i = 1; i <= 8; i++) {
        for (j = 8; j >= i; j--) {
            cout << i;
        }
        cout << endl;
    }

    return 0;
}