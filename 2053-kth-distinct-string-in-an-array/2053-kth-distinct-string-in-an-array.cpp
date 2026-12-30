class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> res;
        unordered_map<string,int> mp;

        for(int i = 0; i < arr.size(); i++){
            mp[arr[i]]++;
        }

        for(int i = 0; i < arr.size(); i++){
            if(mp[arr[i]] == 1){
                res.push_back(arr[i]);
            }
        }

        int n = res.size();

        if(k > n){
            return "";
        }
        else{
            return res[k-1];
        }
    }
};