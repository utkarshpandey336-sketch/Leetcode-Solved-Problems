class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mp;

        for(string s : strs) {

            string temp = s;

            // Sort the word to create a common key
            sort(temp.begin(), temp.end());

            // Store original word under that key
            mp[temp].push_back(s);
        }

        vector<vector<string>> ans;

        // Extract all grouped vectors
        for(auto it : mp) {
            ans.push_back(it.second);
        }

        return ans;
    }
};