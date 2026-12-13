class Solution {
public:
    string replaceDigits(string s) {
        string res = "";
        int size = s.length();
        for(int i=0;i<size;i++){
            if(i%2==0){
                res += s[i];
            }
            else if(i>0 && i%2==1){
                int num = s[i] - '0';
                char ch = s[i-1] + num;
                res += ch; 
            }
        }

        return res;
    }
};