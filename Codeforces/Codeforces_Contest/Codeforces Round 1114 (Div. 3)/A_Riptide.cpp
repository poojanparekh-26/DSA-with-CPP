#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        vector<int> a(3);
        cin >> a[0] >> a[1] >> a[2];
        int ans = 0;
        while(true){
            sort(a.begin(), a.end());
            if(a[0] == a[1] || a[1] == a[2]) break;
            a[0]++;
            a[2]--;
            ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}