class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=p.size();
        int m=s.size();
        vector<int>count1(26,0);
        vector<int>count2(26,0);
        vector<int>ans;
        if(n>m) return ans;
        for(int i=0;i<n;i++){
            count1[p[i]-'a']++;
        }
        for(int i=0;i<n;i++){
            count2[s[i]-'a']++;
        }
         if (count1==count2) {
            ans.push_back(0);
        }
        for(int i=n;i<m;i++){
            count2[s[i]-'a']++;
            count2[s[i-n]-'a']--;
            if(count1==count2) {
                ans.push_back(i - n + 1);
            }
        }
        return ans;
    }
};