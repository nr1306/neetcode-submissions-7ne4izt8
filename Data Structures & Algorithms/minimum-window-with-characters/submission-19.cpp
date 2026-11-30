class Solution {
public:
    string minWindow(string s2, string s1) {
        if(s2.size() < s1.size()) return "";
       
        map<char, int> freq;
        for(char ch : s1) freq[ch]++;

        int count = 0;
        int mini = INT_MAX;
        int start = -1;

        for(int i=0,j=0; j<s2.size(); j++){
            if(freq[s2[j]] > 0)
                count++;
            freq[s2[j]]--;

            while(count == s1.size()){
                if(j-i+1 < mini){
                    mini = j-i+1;
                    start = i;
                }
                
                freq[s2[i]]++;
                if(freq[s2[i]] > 0) count--;
                i++;
            }
        }

        return start == -1 ? "" : s2.substr(start, mini);
    }
};
