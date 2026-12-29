#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;
        char c;
        cin >> c;
        string s;
        cin >> s;
        int count = 0;
        for(int i=0;i<n;i++){
            if(s[i] != c){
                count++;
            }
        }
        if(count == 0){
            cout << 0 << "\n";
            continue;
        }
        bool count1 = false;
        for (int x = 1; x <= n; x++) {
            bool ok = true;
            for (int j = x; j <= n; j += x) {
                if(s[j - 1] != c) {
                    ok = false;
                    break;
                }
            }
            if(ok) {
                cout << 1 << "\n" << x << "\n";
                count1 = true;
                break;
            }
        }
        if(!count1){
            cout << 2 << "\n" << n-1 << " " << n << "\n";
        }
    }

    return 0;
}