class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26, 0);
        for(int i = 0; i < s.size(); i++){
            freq[s[i]-'a']++;
        }
        int distinct = 0;
        for(int i = 0; i < 26; i++){
            if(freq[i] > 0) distinct++;
        }
        sort(freq.begin(), freq.end());
        int result = 0;
        int i = 0;
        while(freq[i] == 0) i++;
        while(distinct > k){
            result += freq[i];
            i++;
            distinct--;
        }
        return result;
    }
};