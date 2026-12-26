class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        vector<int> ans;

        for(int x : bulbs){
            if(mp[x] == 0){
                mp[x]=1;
            }else{
                mp[x] = 0;
            }
        }

        for(auto it : mp){
            if(it.second == 1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};