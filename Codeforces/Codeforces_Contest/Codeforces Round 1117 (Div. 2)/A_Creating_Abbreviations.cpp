#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<string> words(n);
        vector<string> abbr(m);
        bool have[26] = {};
        for(int i = 0; i < n; i++){
            cin >> words[i];
            have[words[i][0] - 'a'] = true;
        }
        for(int i = 0; i < m; i++) cin >> abbr[i];
        vector<bool> used(m, false);
        int done = 0;
        while(true){
            bool changed = false;
            for(int i = 0; i < m; i++){
                if(used[i]) continue;
                bool ok = true;
                for(char ch : abbr[i]){
                    if(!have[ch - 'A']){
                        ok = false;
                        break;
                    }
                }
                if(ok){
                    used[i] = true;
                    done++;
                    have[abbr[i][0] - 'A'] = true;
                    changed = true;
                }
            }
 
            if(!changed) break;
        }
        if(done == m) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}