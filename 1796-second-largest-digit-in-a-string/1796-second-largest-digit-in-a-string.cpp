class Solution {
public:
    int secondHighest(string s) {
        vector<int>ans;
        for(int i=0;i<s.length();i++){
            if(s[i]=='0'||s[i]=='1'||s[i]=='2'||s[i]=='3'||s[i]=='4'||s[i]=='5'||s[i]=='6'||s[i]=='7'||s[i]=='8'||s[i]=='9'){
                ans.push_back(s[i]-'0');
            }
        }
        int maxi=-1;
        int second=-1;
        for(int i=0;i<ans.size();i++){
            if(ans[i]>maxi){
                second=maxi;
                maxi=ans[i];
            }
            else if(ans[i]<maxi && ans[i]>second){
                second=ans[i];
            }
        }
        return second;

    }
};