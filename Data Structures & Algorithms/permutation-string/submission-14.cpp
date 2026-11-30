class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        map<char,int> freq;
        for(char ch : s1) freq[ch]++;

        int n = s1.size(), m = s2.size();
        int count = 0;
        for(int i=0; i<n; i++){
            if(freq[s2[i]] > 0) count++;
            freq[s2[i]]--;

            if(count == s1.size()) return true;
        }

        for(int i=0, j=n; j<m; i++,j++){
            freq[s2[i]]++;
            if(freq[s2[i]] > 0) count--;

            if(freq[s2[j]] > 0) count++;
            freq[s2[j]]--;

            if(count == s1.size()) return true;
        }

        return false;
    }
};
