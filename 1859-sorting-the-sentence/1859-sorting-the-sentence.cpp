class Solution {
public:
    string sortSentence(string s) {

        int n=s.length();
        
        vector<string>temp(9);

        string t="";
        for(int i=0;i<n-1;i++){
            char c=s[i];
            char c1=s[i+1];
            if(c1==' '){
                int a=c-'0'-1;
                temp[a]=t;
                t="";
                i++;
            }
            else{
                 t+=c;
            }
        }
        temp[s[n-1]-'0'-1]=t;

        string res;
        for(int i=0;i<9;i++){
            if(temp[i].empty()){
                continue;
            }
            if(!res.empty()){
                res+=' ';
            }
            res+=temp[i];
        
        }

        return res;

    }
};