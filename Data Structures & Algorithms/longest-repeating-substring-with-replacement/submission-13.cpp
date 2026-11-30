class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char, int> freq;
        int maxFreq = 0;
        int maxi = 0;

        for(int i=0, j=0; j<s.size(); j++){
            freq[s[j]]++;
            maxFreq = max(maxFreq, freq[s[j]]);

            while((j-i+1) - maxFreq > k){
                freq[s[i]]--;
                i++;
            }
            
            int len = j-i+1;
            maxi = max(maxi, len);
        }

        return maxi;
    }
};
