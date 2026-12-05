#include <string>
#include <array>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        // quick check
        if (s.length() != t.length()) return false;

        //std::array<int, 26> = fixed-size array, value-initilized to 0
        std::array<int, 26> counts{};

        //loop over the string. two styles
        for (char c : s) {
            counts[c - 'a']++;
        }
        for (char c : t) {
            counts[c - 'a']--;
        }

        return !std::any_of(counts.begin(), counts.end(),
                            [](int n) {return n != 0; });
    }
};
