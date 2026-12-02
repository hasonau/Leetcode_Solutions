class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string> bijection_map;
        unordered_map<string, char> word_to_char;

        int s_counter = 0;
        for(char pat : pattern){
            // early check to see if patterns are more than words in s,early exit
            if (s_counter >= s.size()) return false;

            string word = "";

            while(s_counter < s.size() && s[s_counter] != ' '){
                word+= s[s_counter];
                s_counter++;
            }
            s_counter++;

            if (bijection_map.contains(pat) && bijection_map[pat] != word) return false;

            if (word_to_char.contains(word) && word_to_char[word] != pat) return false;

            bijection_map[pat] = word;
            word_to_char[word] = pat;

        }
        return s_counter >= s.size() ;
        return true;
    }
};