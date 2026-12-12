class Solution {
public:
    bool isIsomorphic(string s, string t) {

        if(s.size() != t.size()) return false;

        unordered_map<char, char> t_to_s;
        unordered_map<char, char> s_to_t;

        for(auto [idx, ch] : std::views::enumerate(s)) {

            if(t_to_s.contains(t[idx]) && t_to_s[t[idx]] != ch) return false;
            if(s_to_t.contains(ch) && s_to_t[ch] != t[idx]) return false;

            s_to_t[ch] = t[idx];
            t_to_s[t[idx]] = ch;;
        }
        return 1;
    }
};