class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        vector<int>ans;
     for (auto& [bulb, count] : mp) {
            if (count % 2 != 0) {
                ans.push_back(bulb);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};