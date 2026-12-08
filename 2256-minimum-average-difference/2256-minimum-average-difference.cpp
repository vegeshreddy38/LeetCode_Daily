class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n=nums.size();
        long long total=0;
        for(int x : nums){
            total+=x;
        }
        int res=0;
        long long sum=0;
        long long  temp=total;
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            temp=temp-nums[i];

            int s1=sum/(i+1);
            int s2=0;
            if(n-i-1 != 0){
                s2=temp/(n-i-1);
            }

            if(abs(s1-s2) < mini){
                mini=abs(s1-s2);
                res=i;
            }
        }

        return res;
        
    }
};