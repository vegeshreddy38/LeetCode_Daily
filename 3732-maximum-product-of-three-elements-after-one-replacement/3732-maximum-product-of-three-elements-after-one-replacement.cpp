class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int max1=0;
        int max2=0;
        int max3=0;


        for(int x : nums){
            if(abs(x) > abs(max1)){
                max2=max1;
                max1=x;
            }
            else if(abs(x) > abs(max2)){
                max2=x;
            }
        }

        int cnt=0;

        if((max1 < 0 && max2 < 0) || (max1 > 0 && max2 > 0)){
            max3=100000;
        }
        else{
            max3=-100000;
        }

        return 1LL*max1*max2*max3;
    }
};