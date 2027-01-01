class Solution {
public:
    bool ispal(string &s, int l, int r){
        while(l<r){
            if(s[l]!=s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
    void solve(vector<vector<string>> &ans, vector<string> &element, int start, string &s){
        if(start==s.size()){
            ans.push_back(element);
            return;
        }
        for(int i = start; i<s.size();i++){
            if(ispal(s,start,i)){
                element.push_back(s.substr(start, i-start+1));
                solve(ans, element, i+1, s);
                element.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> element;
        solve(ans, element, 0, s);
        return ans;
    }
};