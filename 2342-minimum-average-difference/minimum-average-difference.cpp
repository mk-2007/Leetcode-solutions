class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefix(n + 1, 0);
        for(int i = 0; i < n ; i++){
            prefix[i+1] = prefix[i] + nums[i];
        }
        long long max = INT_MAX;
        int index;
        for(int i = 1; i <= n; i++){
            auto left = prefix[i] - prefix[0];
            auto right = prefix[n] - left;
            auto la = left/(i);
            auto ra = (i == n) ? 0 : (right)/(n-i);
            auto avg = abs(la-ra);
            if(avg < max){
                max = avg;
                index = i;
            }
        }
        return index-1;
    }
};