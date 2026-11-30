class Solution {
public:
    int lengthOfLongestSubstring(string str) {
        int n = str.size();
        if(n <= 1) return n;
        
        set<char> s;
        int maxi = 1;

        for(int i=0,j=0; j<str.size(); j++){
            while(s.find(str[j]) != s.end()){
                s.erase(str[i]);
                i++;
            }

            s.insert(str[j]);
            int len = s.size();
            maxi = max(maxi, len);
        }

        return maxi;
    }
};
