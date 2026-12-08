class Solution {
public:
    int missingNumber(vector<int>& nums) {
        vector<int>newarr;
        int n=nums.size();
        for(int i=0;i<n+1;i++){
            newarr.push_back(i);
        }
        for(int i=0;i<newarr.size();i++){
            if(find(nums.begin(),nums.end(),newarr[i])==nums.end()){
                return newarr[i];
            }
        }
        return -1;

    }
};