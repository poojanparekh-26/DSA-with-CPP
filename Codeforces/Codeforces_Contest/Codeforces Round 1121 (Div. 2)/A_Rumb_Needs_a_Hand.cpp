#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> p(n);
        for (int i = 0; i < n; i++) cin >> p[i];
        vector<int> idx;
        for (int i = 0; i < n; i++) {
            if (p[i] != i + 1) idx.push_back(i);
        }
        reverse(idx.begin(), idx.end());
        vector<int> b = p;
        for (int i = 0; i < idx.size(); i++) b[idx[i]] = p[idx[idx.size() - 1 - i]];
        bool yes = true;
        for (int i = 0; i < n; i++) {
            if (b[i] != i + 1) {
                yes = false;
                break;
            }
        }
        if(yes) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

    return 0;
}