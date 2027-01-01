class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {

        int n=words1.size();
        int m=words2.size();

        unordered_map<string,int>freq1;
        unordered_map<string,int>freq2;

        for(const string &s : words1){
            freq1[s]++;
        }

        for(const string &s : words2){
            freq2[s]++;
        }

        int res=0;
        for(auto it : freq1){
            if(it.second==1  &&  freq2[it.first]==1){
                res++;
            }
        }
        return res;
    }
};