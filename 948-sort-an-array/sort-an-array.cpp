class Solution {
    void merge(int left, int right, int mid, vector<int>&nums){
        int l1 = mid - left + 1;
        int l2 = right - mid;
        vector<int>t1(l1), t2(l2);
        for(int i = 0; i < l1; i++) t1[i] = nums[i+left];
        for(int i = 0; i < l2; i++) t2[i] = nums[mid+1+i];
        int i = 0, j = 0, k = left;
        while(i < l1 && j < l2){
            if(t1[i] <= t2[j]){
                nums[k++] = t1[i++];
            }
            else{
                nums[k++] = t2[j++];
            }
        } 
        while(i < l1) nums[k++] = t1[i++];
        while(j < l2) nums[k++] = t2[j++];
    }
    void mergesort(int left, int right, vector<int>&nums){
        if(left >= right) return;
        int mid = left + (right-left)/2;
        mergesort(left, mid, nums);
        mergesort(mid+1, right, nums);
        merge(left, right, mid, nums);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        mergesort(0, nums.size()-1, nums);
        return nums;
    }
};