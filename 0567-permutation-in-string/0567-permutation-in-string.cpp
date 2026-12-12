class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       
        int n = s1.size();
        int m = s2.size();

        if (n > m) return false;

        int count1[26] = {0};
        int count2[26] = {0};

        for (int i = 0; i < n; i++) {
            count1[s1[i] - 'a']++;
            count2[s2[i] - 'a']++;
        }

        for (int i = 0; i <= m - n; i++) {

            if (equal(count1, count1 + 26, count2))
                return true;

            if (i + n < m) {
                count2[s2[i] - 'a']--;
                count2[s2[i + n] - 'a']++;
            }
        }

        return false;
    }
};