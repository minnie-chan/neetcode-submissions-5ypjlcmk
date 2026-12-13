class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int ans  = 0;
        unordered_map<char,int> mp;

        for(int r = 0; r < s.size(); r++){
            
            while(mp.find(s[r]) != mp.end()){
                mp.erase(s[l]);
                l++;
            }
            ans = max(ans, r - l + 1);

            mp[s[r]]++;
        }
        return ans;
    }
};
