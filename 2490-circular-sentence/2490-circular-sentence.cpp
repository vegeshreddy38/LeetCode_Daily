class Solution {
public:
    bool isCircularSentence(string sentence) {
        int n=sentence.length();
        if(sentence[0] !=sentence[n-1]){
            return false;
        }
        char prev;

        for(int i=0;i<n;i++){
            char c =sentence[i];
            if( c== ' '){
                char s=sentence[i+1];
                if(s!=prev){
                    return false;
                }
            }
            else{
                prev=c;
            }
        }

        return true;





    }
};