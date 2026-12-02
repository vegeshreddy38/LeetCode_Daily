class Solution {
public:
    string convertDateToBinary(string date) {
        int year=stoi(date.substr(0,4));
        int month=stoi(date.substr(5,6));
        int d=stoi(date.substr(8,9));
        
        return D_to_B(year)+'-'+D_to_B(month)+'-'+D_to_B(d);
    }

    string D_to_B(int x){
        string binary="";

        while(x){
            if(x%2==0){
                binary+='0';
            }
            else{
                binary+='1';
            }
            x=x/2;
        }

        reverse(binary.begin(),binary.end());


        return binary;
    }
};