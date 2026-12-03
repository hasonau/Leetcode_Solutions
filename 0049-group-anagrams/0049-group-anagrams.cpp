class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mapping;

        vector<vector<string>> result;

        for(string s : strs){
            string original_string = s;
            sort(s.begin(), s.end());
            mapping[s].push_back(original_string);
            // else  
        }
        for (auto& [key, value] : mapping) {
            result.push_back(value);
        }
        return result;
    }
};