class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (string word : strs) {

            vector<int> count(26, 0);

            for (char c : word) {
                count[c - 'a']++;
            }

            string key;

            for (int freq : count) {
                key += "#" + to_string(freq);
            }

            groups[key].push_back(word);
        }

        vector<vector<string>> result;

        for (auto& [key, group] : groups) {
            result.push_back(group);
        }

        return result;

    }
};
