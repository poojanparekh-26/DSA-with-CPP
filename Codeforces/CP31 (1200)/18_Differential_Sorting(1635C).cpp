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
        vector<long long> a(n);
        vector<tuple <long long,long long,long long>> ans;
        int count = 0;
        for(int i=0;i<n;i++) cin >> a[i];
        if(a[n-2] > a[n-1]) cout << -1 << endl;
        else if(a[n-1] < 0){
            if(is_sorted(a.begin(), a.end())) cout << 0 << '\n';
            else cout << -1 << '\n';
        }
        else {
            for(int j=n-3;j>=0;j--){
                if(a[j]>a[j+1]){
                    count++;
                    a[j]=a[j+1]-a[n-1];
                    ans.push_back({j,j+1,n-1});
                }
                else continue;
            }
            cout << count << endl;
            if(count>0){
                for(int i=0;i<count;i++){
                    cout << get<0>(ans[i])+1 << " " << get<1>(ans[i])+1 << " " << get<2>(ans[i])+1 << endl;
                }
            }
            else continue;
        }
    }

    return 0;
}