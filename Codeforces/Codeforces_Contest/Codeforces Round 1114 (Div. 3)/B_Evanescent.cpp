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
        string s;
        cin >> s;
        int groups = 1;
        for(int i = 1; i < n; i++){
            if(s[i] != s[i-1]) groups++;
        }
        int best = 0;
        for(int i = 1; i <= n - 2; i++){
            if(s[i] != s[i-1] && s[i] != s[i+1]){
                if(s[i-1] == s[i+1]) best = max(best, 2);
                else best = max(best, 1);
            }
        }
        cout << groups - best << "\n";
    }

    return 0;
}