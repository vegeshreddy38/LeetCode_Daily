class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int res=0;

        for(string s : sentences){
            int cnt=0;
            for(char c : s){
                if(c==' ')
                   cnt++;
            }
            res=max(res,cnt+1);
        }
        return res;
    }
};