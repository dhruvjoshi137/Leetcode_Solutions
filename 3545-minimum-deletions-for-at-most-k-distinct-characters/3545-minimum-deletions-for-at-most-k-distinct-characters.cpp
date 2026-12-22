class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(char c : s){
            mp[c]++;
        }
        if(mp.size() <=k){
            //count of how many distinct characters I have
            return 0;
        }
        //a : 1 , b : 1 , c : 1

        vector<int> freq;
        for(auto& pair : mp){
            freq.push_back(pair.second);
        }

        sort(freq.begin() , freq.end());
        //chote se bada

        int dels = 0;
        int distinctDels = freq.size() - k;

        for(int i=0;i<distinctDels;i++){
            dels+=freq[i];
        }
        return dels;

    }
};