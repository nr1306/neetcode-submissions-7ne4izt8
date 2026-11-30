class Solution {
public:
    int lengthOfLongestSubstring(string str) {
        int n = str.size();
        if(n <= 1) return n;

        unordered_map<char, int> mp;
        int maxi = 1;

        for(int i=0,j=0; j<str.size(); j++){
            if(mp.find(str[j]) != mp.end()){
                i = max(i, mp[str[j]]+1);
            }

            mp[str[j]] = j;
            maxi = max(maxi, j-i+1);
        }

        return maxi;
    }
};
