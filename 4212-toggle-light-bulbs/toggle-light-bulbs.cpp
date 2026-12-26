class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        vector<int>freq(101, -1);
        vector<int>result;
        int n = b.size();
        for(int i = 0; i < n; i++){
            if(freq[b[i]] == -1) freq[b[i]] = 1;
            else if(freq[b[i] == 1]) freq[b[i]] = -1;
        }
        for(int i = 0; i < 101; i++){
            if(freq[i] == 1) result.push_back(i);
        }
        sort(result.begin(), result.end());
        return result;
    }
};