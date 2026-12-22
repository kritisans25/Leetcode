class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        for(int i=0;i<s.length();i++){
            freq[s[i]]++;
        }
        vector<int>counts;
        for(auto it:freq){
            counts.push_back(it.second);
        }
        sort(counts.begin(),counts.end());
        int d=counts.size()-k;
        if(d<=0) return 0;
        int ans=0;
        for(int i=0;i<d;i++){
            ans=ans+counts[i];
        }
        return ans;


    }
};