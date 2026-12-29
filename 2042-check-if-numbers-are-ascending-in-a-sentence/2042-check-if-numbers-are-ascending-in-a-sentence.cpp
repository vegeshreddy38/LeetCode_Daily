class Solution {
public:
    bool areNumbersAscending(string s) {

        int n=s.length();

        int prev=-1;
        bool isfirst=true;
        for(int i=0;i<n;i++){
            char c=s[i];

            if(c>='0' && c<='9'){
                int num=0;
                while(i<n && s[i]!=' '){
                    num=10*num+s[i]-'0';
                    i++;
                }
                if(isfirst){
                    prev=num;
                    isfirst=false;
                }
                else if(num <= prev ){
                    return false;
                }
                prev=num;
            }
        }
        return true;   
    }
};