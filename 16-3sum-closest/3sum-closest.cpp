class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int ans;
        int mn = INT_MAX;
        int n = nums.size();
    for(int i=0; i<n;i++){
        if(i>0 && nums[i] == nums[i-1]) continue;
    	int j=i+1, k=n-1;
	    while(j<k){
	    	int sum= nums[i]+nums[j]+nums[k];
	    	if(abs(sum - target) < mn){
                    ans = sum;
                    mn = abs(sum-target);
            }
            if(sum < target) j++;
            else if(sum > target) k--;
            else return sum;
        }
    }
    return ans;
    }
};