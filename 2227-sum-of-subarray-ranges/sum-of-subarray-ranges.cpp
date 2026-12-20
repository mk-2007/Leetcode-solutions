class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        vector<int>nse(n), nge(n), pse(n), pge(n);
        stack<int>st;
        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && nums[i] <= nums[st.top()]) st.pop();
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && nums[i] >= nums[st.top()]) st.pop();
            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i = 0; i < n; i++){
            while(!st.empty() && nums[i] < nums[st.top()]) st.pop();
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i = 0; i < n; i++){
            while(!st.empty() && nums[i] > nums[st.top()]) st.pop();
            pge[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        for(int i = 0; i < n; i++){
            int lm = i - pse[i], rm = nse[i] - i, lmx = i - pge[i], rmx = nge[i] - i;
            ans += 1LL*nums[i]*(lmx*rmx - lm*rm);
        }
        return ans;
    }
};