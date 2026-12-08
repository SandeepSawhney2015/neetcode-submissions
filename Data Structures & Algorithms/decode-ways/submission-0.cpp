class Solution {
public:
    int numDecodings(string s) {
        vector<int> memo(s.size(), INT_MAX);
        return numDecodingsHelper(s, memo, 0);
    }

    int numDecodingsHelper(string& s, vector<int>& memo, int index){
        if(index == s.size()){
            return 1;
        }
        if(s[index] == '0'){
            return 0;
        }
        if(memo[index] != INT_MAX){
            return memo[index];
        }
        int single = numDecodingsHelper(s, memo, index + 1); //execute single
        int dub = 0;
        if(s.size() - index >= 2){
            string sCheck = s.substr(index, 2);
            if(stoi(sCheck) >= 10 and stoi(sCheck) <= 26){
                dub = numDecodingsHelper(s, memo, index + 2); //execute double
            }
        }
        memo[index] = single + dub;
        return memo[index];
    }
};
