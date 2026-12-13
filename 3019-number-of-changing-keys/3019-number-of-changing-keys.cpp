class Solution {
public:
    int countKeyChanges(string s) {

        char prev=s[0];
        int cnt=0;
        for(int i=1;i<s.length();i++ ){
            char c = s[i];

            if( (prev == c) ||  (prev== c + 32) || (prev == c - 32)){
                continue;
            }
            prev=c;
            cnt++;
        } 
        return cnt;       
    }
};