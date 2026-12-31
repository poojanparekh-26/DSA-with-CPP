#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, k, x;
    cin >> n >> k >> x;
    vector<long long> a(n);
    for(long long i = 0; i < n; i++){
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    long long ans = 1;
    vector<long long> diff(n-1);
    for(long long i = 0; i < n-1; i++){
        diff[i] = a[i+1]-a[i];
    }
    sort(diff.begin(), diff.end());
    for(long long i = 0; i < n-1; i++){
        if(diff[i] > x){
            if(k >= ((diff[i] + x - 1)/x) - 1){
                k -= ((diff[i] + x - 1)/x) - 1;
            }
            else{
                ans++;
            }
        }
    }
    cout << ans;
    return 0;
}