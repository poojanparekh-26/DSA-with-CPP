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
        char c1, c2;
        bool ans1 = true;
        bool ans2 = true;
        int left = 0, right = n-1;
        int count1 = 0, count2 = 0;
        while(left<right){
            if(s[left] != s[right]){
                c1 = s[left];
                count1++;
                c2 = s[right];
                count2++;
                break;
            }
            left++;
            right--;
        }
        int left1 = left+1, right1 = right;
        while(left1<right1){
            if(s[left1] != s[right1]){
                if(s[left1] != c1 && s[right1] != c1){
                    ans1 = false;
                    break;
                }
                if(s[left1] == c1){
                    left1++;
                    count1++;
                    continue;
                }
                if(s[right1] == c1){
                    right1--;
                    count1++;
                    continue;
                }
            }
            left1++;
            right1--;
        }
        int left2 = left, right2 = right-1;
        while(left2<right2){
            if(s[left2] != s[right2]){
                if(s[left2] != c2 && s[right2] != c2){
                    ans2 = false;
                    break;
                }
                if(s[left2] == c2){
                    left2++;
                    count2++;
                    continue;
                }
                if(s[right2] == c2){
                    right2--;
                    count2++;
                    continue;
                }
            }
            left2++;
            right2--;
        }
        if(ans1&&ans2){
            cout << min(count1, count2) << "\n";
        }
        else if(ans1){
            cout << count1 << "\n";
        }
        else if(ans2){
            cout << count2 << "\n";
        }
        else{
            cout << "-1\n";
        }
    }

    return 0;
}