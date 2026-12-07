class Solution {
public:
    bool isIsomorphic(string s, string t) {
        
        if(s.size() !=  t.size()) return false;

        unordered_map<char,char> reverse_map;
        unordered_map<char,char> char_to_char_map;

        for(auto [idx,ch] : std::views::enumerate(s)){
            
            if(reverse_map.contains(t[idx]) && reverse_map[t[idx]] != ch) return false;
            if(char_to_char_map.contains(ch) && char_to_char_map[ch] != t[idx]) return false;

            char_to_char_map[ch] = t[idx];
            reverse_map[t[idx]] = ch;
        }
        return 1;
    }
};