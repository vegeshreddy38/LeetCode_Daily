class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int n=nums.size();
        int res=0;

        bool found=false;
        for(int i=0;i<n;i++){
            int x=nums[i];
            int rev=0;

            while(x){
                rev=x%10+rev*10;
                x=x/10;
            }

            if(!st.count(rev)){
                found=true;
                res=nums[i];
                return nums[i];
            }
        }

        if(!found){
            return -1;
        }
        return res;
    }
};