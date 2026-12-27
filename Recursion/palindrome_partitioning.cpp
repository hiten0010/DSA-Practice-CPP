class Solution {
public:
    bool ispalindrom(string s , int start , int end){
        while(start < end){
            if(s[start] != s[end])return false;
            start++;
            end--;
        }
        return true;
    }
    void solve(int idx , string s, vector<vector<string>> & ans , vector<string> curr){
        if(idx == s.size()){
            ans.push_back(curr);
            return;
        }

        for(int i = idx ; i<s.size() ;i++){
            if(ispalindrom(s , idx , i)){
                curr.push_back(s.substr(idx , i-idx+1));
                solve(i+1 , s ,ans , curr);
                curr.pop_back();
            }
        }
    }
    vector<vector<string> > partition(string s){
        //your code goes here
        vector<vector<string>> ans;
        vector<string> curr;
        solve(0 , s , ans , curr);
        return ans;
    }
};
