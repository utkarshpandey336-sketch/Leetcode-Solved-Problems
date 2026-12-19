class Solution {
public:
    bool checkInclusion(string s1, string s2) {
         int n = s1.size();
        int m = s2.size();

        if(n > m) return false;

        unordered_map<char,int> mp1, mp2;

        // Frequency of s1 and first window
        for(int i = 0; i < n; i++) {
            mp1[s1[i]]++;
            mp2[s2[i]]++;
        }

        if(mp1 == mp2) return true;

        // Slide the window
        for(int i = n; i < m; i++) {

            mp2[s2[i]]++;       // Add incoming character

            mp2[s2[i-n]]--;     // Remove outgoing character

            if(mp2[s2[i-n]] == 0) {
                mp2.erase(s2[i-n]);
            }

            if(mp1 == mp2) return true;
        }

        return false;
    }
};