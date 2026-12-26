class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int state[101]={0};
        for(int i=0;i<bulbs.size();i++){
            int num=bulbs[i];
            state[num]=!state[num];
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(state[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};