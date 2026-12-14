class Solution {
public:
    string removeTrailingZeros(string num) {
        int n=num.length();

        int i=0;
        int j=n-1;

        while(num[i]=='0'){
            i++;
        }
        while(num[j]=='0'){
            j--;
        }

        return num.substr(i,j-i+1);
        
    }
};