class Solution {
public:
    int reverseDegree(string s) {
        int sum=0;
        int n=s.length();
        for(int i=0;i<n;i++){
            int v='z'-s[i]+1;
            sum=sum+(v*(i+1));
        }
        return sum;
    }
};