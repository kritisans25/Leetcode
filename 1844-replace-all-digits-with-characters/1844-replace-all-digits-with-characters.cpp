class Solution {
public:
    char shift(char ch,int x){
        return ch+x;
    }
    string replaceDigits(string s) {
        int n=s.length();
        for(int i=0;i<n;i++){
            if(i%2!=0){
                s[i]=shift(s[i-1],s[i]-'0');
            }
        }
        return s;
    }
};