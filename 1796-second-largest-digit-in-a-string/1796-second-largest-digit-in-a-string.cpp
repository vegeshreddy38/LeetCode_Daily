class Solution {
public:
    int secondHighest(string s) {

        int first=-1;
        int second=-2;

        for(char c : s){
            if(c>='0' && c<='9'){
                int num=c-'0';
                if(num > first){
                    second=first;
                    first=num;
                }
                else if(num > second  && num!=first){
                    second=num;
                }
            }
        }
        if(second == -2){
            return -1;
        }
        return second;
    }
};