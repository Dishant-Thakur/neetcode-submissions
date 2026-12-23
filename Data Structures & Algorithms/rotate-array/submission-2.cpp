class Solution {
public:
    void rotateArray(int start, int end, vector<int> &nums){
        while(start < end){
            swap(nums[start++],nums[end--]);
        }
        return;
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;

        rotateArray(0, n-1, nums);
        rotateArray(0, k-1,nums);
        rotateArray(k, n-1,nums);
        return;
    }
};