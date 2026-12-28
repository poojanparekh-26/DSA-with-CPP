#include<bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;
long long power(long long a, long long b){
    long long ans = 1;
    while(b){
        if(b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<long long> a(n);
        for(int i=0; i<n; i++) cin >> a[i];
        sort(a.begin(), a.end());
        bool valid = true;
        for(int i=1; i<n; i++){
            if(a[i] == a[i-1]){
                valid = false;
            }
        }
        if(!valid){
            cout << -1 << '\n';
            continue;
        }
        vector<long long> inv(n + 1);
        for(int i=1; i<=n; i++) inv[i] = power(i, MOD - 2);
        long long total = 1;
        for(int i=1; i<n; i++) total = total * i % MOD;
        long long sum = 0;
        for(int i=0; i<n; i++) sum = (sum + a[i]) % MOD;
        long long ans = 0;
        for(int i=0; i<n-1; i++){
            sum = (sum - a[i] + MOD) % MOD;
            long long cnt = n - i - 1;
            long long part = (sum - cnt * (a[i] % MOD)) % MOD;
            part = (part + MOD) % MOD;
            long long ways = total * inv[cnt] % MOD;
            ans = (ans + ways * part) % MOD;
        }
        cout << ans << '\n';
    }
    return 0;
}