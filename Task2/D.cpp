#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int row[30] = {0};
    row[0] = 1;

    for (int i = 0; i < n; i++) {

        for (int j = 0; j <= i; j++) {
            cout << row[j];
            if (j < i) cout << " ";
        }
        cout << endl;

       
        for (int j = i + 1; j >= 1; j--) {
            row[j] = row[j] + row[j - 1];
        }
    }
    return 0;
}
