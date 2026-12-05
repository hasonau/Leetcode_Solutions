class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size() !=  t.size()) return false;



        unordered_map<char,char> reverse_map;
        unordered_map<char,char> char_to_char;

        for(auto [idx,ch] : std::views::enumerate(s)){
            if(reverse_map.contains(t[idx]) && reverse_map[t[idx]] != ch) {
                // cout<<"t[idx] = "<<t[idx]<<endl;
                // cout<<"reverese of  t[idx] = "<<reverse_map[t[idx]]<<endl;
                // cout<<"ch = "<<ch<<endl;
                return false;
            }
            if(char_to_char.contains(ch) && char_to_char[ch] != t[idx]) return false;

            char_to_char[ch] = t[idx];
            reverse_map[t[idx]] = ch;
        }
        return true;
    }
};