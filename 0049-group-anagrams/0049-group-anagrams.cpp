class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagramGroups;
        vector<vector<string>> result;

        for (string str : strs) {
            string originalString = str;
            sort(str.begin(), str.end());

            anagramGroups[str].push_back(originalString);
        }

        for (auto& [sortedString, groupedWords] : anagramGroups) {
            result.push_back(groupedWords);
        }

        return result;
    }
};