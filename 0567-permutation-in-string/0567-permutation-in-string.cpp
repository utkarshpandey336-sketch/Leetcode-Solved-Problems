class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) {
            return false;
        }

        array<int, 26> s1Count{}, windowCount{};
        for (size_t i = 0; i < s1.size(); i++) {
            s1Count[s1[i] - 'a']++;
            windowCount[s2[i] - 'a']++;
        }

        if (s1Count == windowCount) {
            return true;
        }

        for (size_t i = s1.size(); i < s2.size(); i++) {
            windowCount[s2[i] - 'a']++;
            windowCount[s2[i - s1.size()] - 'a']--;
            if (s1Count == windowCount) {
                return true;
            }
        }

        return false;
    }
};