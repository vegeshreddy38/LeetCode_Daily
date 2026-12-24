class Solution {
public:
    vector<int> numberOfLines(vector<int>& widths, string s) {

        int n=s.length();
        int lines=1;
        int pixels=0;

        for(char c : s){
            int index=c-'a';

            if(pixels+widths[index] > 100){
                pixels=widths[index];
                lines++;
            }
            else{
                pixels+=widths[index];
            }
        }
        return {lines,pixels};
    }
};