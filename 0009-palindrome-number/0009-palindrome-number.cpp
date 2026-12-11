class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        if(x==0){
            return true;
        }
        vector<int>dig;
        int temp=x;
        while(temp>0){
            int digit=temp%10;
            dig.push_back(digit);
            temp=temp/10;
        }
        int n=dig.size();
        int l=0;
        int h=n-1;
        while(l<h){
            if(dig[l]!=dig[h]){
                return false;
            }
            l++;
            h--;
        }
        return true;
    }
};