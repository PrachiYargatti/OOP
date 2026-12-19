class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string newStr = "";
        for(int i=0;i<n;i++){
            newStr += words[i];
            if(newStr == s){
                return true;
            }
        }
        return false;
    }
};
