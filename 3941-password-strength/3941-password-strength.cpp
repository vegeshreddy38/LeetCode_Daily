class Solution {
public:
    int passwordStrength(string password) {

        vector<int>seen(128,0);
        int res=0;

        for(char c : password){
            if(seen[(int)c]){
                continue;
            }
            seen[(int)c]=1;

            if(c >= 'a' && c <= 'z'){
                res+=1;
            }
            else if( c>= 'A' && c<= 'Z'){
                res+=2;
            }
            else if( c>='0' && c<='9'){
                res+=3;
            }
            else{
                res+=5;
            }
        }
        return res;

        
    }
};