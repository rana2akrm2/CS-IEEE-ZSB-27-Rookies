#include <iostream>
#include <string>
using namespace std;
int main() {
    int h, w;
    cin >> h >> w;
    int firstRow = -1, firstCol = -1;     
    int secondRow = -1, secondCol = -1;   
    for (int i = 0; i < h; i++) {
        string line;
        cin >> line;
        for (int j = 0; j < w; j++) {
            if (line[j] == 'o') {
                if (firstRow == -1) {
                    firstRow = i;
                    firstCol = j;
                } else {
                    secondRow = i;
                    secondCol = j;
                }
            }
        }
    }
    int rowDiff = firstRow - secondRow;
    int colDiff = firstCol - secondCol;
    if (rowDiff < 0) rowDiff = -rowDiff;
    if (colDiff < 0) colDiff = -colDiff;
    cout << rowDiff + colDiff << endl;
    return 0;
}
