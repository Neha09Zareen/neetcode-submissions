class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;

        for(int i=0; i<nums.size(); i++){
            count[nums[i]]++;
        }

        vector<pair<int,int>> ans;
        for (const auto& p : count) {
            ans.push_back({p.second, p.first});
        }

        sort(ans.rbegin(), ans.rend());

        vector<int> result;
        for(int i=0; i<k; i++){
            result.push_back(ans[i].second);
        }
        return result;
    }
};
