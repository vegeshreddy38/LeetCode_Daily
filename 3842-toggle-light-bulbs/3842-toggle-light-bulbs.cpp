class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<int>array(101,0);

        for(int x : bulbs){
            if(array[x] == 0){
                array[x] = 1;
            }
            else{
                array[x]=0;
            }
        }
        vector<int>res;
        for(int i=0 ;i<101;i++){
            if(array[i] == 1){
                res.push_back(i);
            }
        }
        return res;
    }
};