class Solution {
public:
    vector<int> minOperations(string boxes) {

        vector<int>res;
        int n=boxes.size();
        vector<int>temp;
        for(int i=0;i<n;i++){
            if(boxes[i]=='1'){
               temp.push_back(i);
            }
        }

        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=0;j<temp.size();j++){
                sum+=abs(temp[j]-i);
            }
            res.push_back(sum);
        }
        return res;

        
    }
};