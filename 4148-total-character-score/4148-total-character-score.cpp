class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {

        int n=chars.length();

        int res=0;

        vector<int>freq(26,0);
        for(char c : word){
            freq[c-'a']++;
        }

        for(int i=0;i<n;i++){
            char c=chars[i];
            int lim=limits[i];
            int maxi=freq[c-'a'];

            if(maxi <= lim){
                res+=maxi;
            }
            else if(lim < maxi){
                res+=lim;
            }
        }
        return res;

        
        
    }
};