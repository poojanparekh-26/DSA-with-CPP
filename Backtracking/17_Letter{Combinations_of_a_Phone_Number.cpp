class Solution {
public:
    void solve( vector<string> &ans, string &digits, map<char,string> &m, int i, string &temp, int n){
        if(i == n){
            if(temp.size() == n){
                ans.push_back(temp);
            }
            return;
        }
        string letters = m[digits[i]];
        for(int j=0;j<letters.size();j++){
            temp.push_back(letters[j]);
            solve(ans, digits, m, i+1, temp, n);
            temp.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        map<char,string> m;
        vector<string> ans;
        string temp;
        int n = digits.size();
        m['2'] = "abc";
        m['3'] = "def";
        m['4'] = "ghi";
        m['5'] = "jkl";
        m['6'] = "mno";
        m['7'] = "pqrs";
        m['8'] = "tuv";
        m['9'] = "wxyz";
        solve(ans, digits, m, 0, temp, n);
        return ans;
    }
};