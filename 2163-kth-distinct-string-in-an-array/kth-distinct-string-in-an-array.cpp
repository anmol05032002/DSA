class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,pair<int,int>> mp;

        int j = 0;

        for(int i = 0; i < n; i++){
            mp[arr[i]].first = ++j;
            mp[arr[i]].second++;
        }

        vector<pair<int,string>> vec;

        for(auto it : mp){
            int freq = it.second.second;
            int idx = it.second.first;
            string c = it.first;

            if(freq == 1){
                vec.push_back({idx,c});
            }
        }

        sort(vec.begin(),vec.end());
        int m = vec.size();

        if(k > m) return "";

        return vec[k-1].second;
    }
};