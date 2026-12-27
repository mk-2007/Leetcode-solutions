class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>pt(nums.begin(), nums.end());
        int v;
        while(k--){
            v = pt.top();
            pt.pop();
        }
        return v;
    }
};