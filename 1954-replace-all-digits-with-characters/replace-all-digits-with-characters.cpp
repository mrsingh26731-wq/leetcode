class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.length();i++){
            if(i%2==1){
                int x = s[i]-'0';
                s[i]=s[i-1]+x;
            }
        } 
            return s;
        }
    
};