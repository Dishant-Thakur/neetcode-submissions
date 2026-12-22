class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> map;
        map[0] = 1;

        int total = 0, sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            nums[i] = sum;

            int key = nums[i]-k;
            if(map.count(key)){
                total += map[key];
            }
            map[nums[i]]++;
        }
        return total;
    }
};