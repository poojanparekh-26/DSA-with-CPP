#include<bits/stdc++.h>
using namespace std;

string solve(string s){
    int n = s.size();
    for(char x = 'a'; x <= 'z'; x++){
        string t = "";
        t += x;
        if(s.find(t) == string::npos) return t;
    }
    for(char x = 'a'; x <= 'z'; x++){
        for(char y = 'a'; y <= 'z'; y++){
            string t = "";
            t += x;
            t += y;
            if(s.find(t) == string::npos) return t;
        }
    }

    for(char x = 'a'; x <= 'z'; x++){
        for(char y = 'a'; y <= 'z'; y++){
            for(char z = 'a'; z <= 'z'; z++){
                string t = "";
                t += x;
                t += y;
                t += z;
                if(s.find(t) == string::npos) return t;
            }
        }
    }
}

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
        string ans = solve(s);
        cout << ans << "\n";
    }

    return 0;
}