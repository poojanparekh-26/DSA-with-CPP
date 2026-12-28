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
        vector<int> p(n + 1);
        for(int i = 2; i <= n; i++) cin >> p[i];
        int m;
        cin >> m;
        vector<int> a(m);
        for(int i = 0; i < m; i++) cin >> a[i];
        vector<int> ans;
        int skip = -1;
        for(int x : a){
            if(x == 1){
                skip = 1;
                break;
            }
        }
        if(skip == -1) skip = a[0];
        for(int x : a){
            if(x != skip) ans.push_back(x);
        }
        cout << ans.size();
        for(int x : ans) cout << " " << x;
        cout << "\n";
    }
    return 0;
}