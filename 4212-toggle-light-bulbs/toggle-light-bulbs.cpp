class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int n = bulbs.size();

        unordered_map<int,bool>mp;

        for(int i = 0; i<n; i++){
            mp[bulbs[i]] = false;
        }

        for(int i =0; i<n; i++){
            if(!mp[bulbs[i]]){
                mp[bulbs[i]] = true;
            }
            else{
                mp[bulbs[i]] = false;
            }
        }

        for(auto it: mp){
            if(it.second==true){
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};