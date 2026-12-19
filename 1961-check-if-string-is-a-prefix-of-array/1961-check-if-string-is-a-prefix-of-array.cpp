class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();

        string k="";

        for(string c : words){
            k+=c;
            if(s == k){
                return true;
            }
        }
        return false;
        
    }
};