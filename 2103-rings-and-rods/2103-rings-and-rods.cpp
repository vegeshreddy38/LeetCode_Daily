class Solution {
public:
    int countPoints(string rings) {

        int n=rings.size();

        int cnt=0;

        for(int i=0;i<10;i++){
            bool red=false;
            bool green=false;
            bool blue=false;

            for(int j=0;j<n;j+=2){
                char c=rings[j];
                int x = rings[j+1]-'0';

                if(i==x){
                    if(c=='R'){
                        red=true;
                    }
                    else if(c=='G'){
                        green=true;
                    }
                    else {
                        blue=true;
                    }
                }
            }
            if(red && green && blue){
                cnt++;
            }
        }
        return cnt;
        
    }
};