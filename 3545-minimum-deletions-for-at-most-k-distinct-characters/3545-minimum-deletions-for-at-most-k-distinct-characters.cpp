class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int distinct=0;
        for(char c : s){
            if(freq[c-'a'] == 0){
                distinct++;
            }
            freq[c-'a']++;
        }
        if(distinct <= k){
            return 0;
        }
        int remove=distinct-k;
        int res=0;
        while(remove>0){
            int mini=INT_MAX;
            int min_idx=-1;
            for(int i=0;i<26;i++){
                if(freq[i] < mini && freq[i]>0){
                    mini=freq[i];
                    min_idx=i;
                }
            }
            res+=mini;
            freq[min_idx]=0;
            remove--;
        }
        return res; 
    }
};