#include <iostream>
#include <string>
using namespace std;
int main() {
    int q;
    cin >> q;
    for (int k = 0; k < q; k++) {
        int n;
        string s, t;
        cin >> n >> s >> t;
        bool ok = true;
        for (int i = 0; i < n; i++) {
            bool found = false;
            for (int j = 0; j < n; j++) {
                if (s[i] == t[j]) {
                    t[j] = '*';     
                    found = true;
                    break;
                }
            }
            if (!found) ok = false;
        }

        if (ok) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}
