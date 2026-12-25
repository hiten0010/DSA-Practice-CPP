class Solution {
public:
   void solve(int idx , string & digits , vector<string> &ans , vector<string> &mapping , string &curr){
    if(idx == digits.size()){
        ans.push_back(curr);
        return;
    }

    string ch = mapping[digits[idx] - '0'];

    for( auto i : ch){
        curr.push_back(i);
        solve(idx +1 , digits , ans , mapping , curr);
        curr.pop_back();
    }
   }
    vector<string> letterCombinations(string digits) {
        //your code goes here
        vector<string> ans;
        if(digits.empty())return ans;

        vector<string> mapping ={"" , "" , "abc" , "def" , "ghi" ,"jkl" , "mno" , "pqrs" ,"tuv" ,"wxyz" };
        string curr ="";
        solve(0 , digits , ans , mapping , curr);
        return ans;
    }
};
