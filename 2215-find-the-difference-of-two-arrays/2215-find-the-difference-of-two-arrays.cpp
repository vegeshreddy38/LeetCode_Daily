class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {

        unordered_set<int>s1(nums1.begin(),nums1.end());
        unordered_set<int>s2(nums2.begin(),nums2.end());

        vector<int>res1;
        for(auto it : s1){
            if( s2.find(it) == s2.end()){
                res1.push_back(it);
            }
        }

        vector<int>res2;
        for(auto it : s2){
            if( s1.find(it) == s1.end()){
                res2.push_back(it);
            }
        }
        return {res1,res2};    
    }
};