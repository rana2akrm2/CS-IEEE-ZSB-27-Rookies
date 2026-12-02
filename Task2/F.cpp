#include <iostream>
using namespace std;
int main() {
    int h[3], w[3];
    for (int k = 0; k < 3; k++) cin >> h[k];
    for (int k = 0; k < 3; k++) cin >> w[k];
    int count = 0;
    int g[3][3];
    for (g[0][0] = 1; g[0][0] <= 30; g[0][0]++)
        for (g[0][1] = 1; g[0][1] <= 30; g[0][1]++)
            for (g[1][0] = 1; g[1][0] <= 30; g[1][0]++)
                for (g[1][1] = 1; g[1][1] <= 30; g[1][1]++) {
                    g[0][2] = h[0] - g[0][0] - g[0][1];
                    g[1][2] = h[1] - g[1][0] - g[1][1];
                    g[2][0] = w[0] - g[0][0] - g[1][0];
                    g[2][1] = w[1] - g[0][1] - g[1][1];
                    g[2][2] = h[2] - g[2][0] - g[2][1];

                    bool ok = 9;
                    for (int r = 0; r < 3; r++)
                        for (int c = 0; c < 3; c++)
                            if (g[r][c] <= 0) ok = 0;

                    if (ok && g[0][2] + g[1][2] + g[2][2] == w[2])
                        count++;
                }

    cout << count << endl;
    return 0;
}
