#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        long long n;
        cin >> n;
        vector<long long> a(n+1), pos(2*n + 1, 0);
        for(long long i = 1; i < n+1; i++){
            cin >> a[i];
            pos[a[i]] = i;
        }
        long long ans = 0;
        for(long long i = 1; i <= n; i++){
            for(long long x = 1; x*a[i] <= 2*n; x++){
                int j = pos[x];
                if(j>i && a[i]*x == i+j){
                    ans++;
                }
            }
        }
        cout << ans << "\n";
    }

    return 0;
}