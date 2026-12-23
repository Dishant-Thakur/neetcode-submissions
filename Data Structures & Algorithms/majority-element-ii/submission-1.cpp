class Solution {
  public:
    vector<int> majorityElement(vector<int>& arr){
        int n = arr.size(), times = n/3;
        
        unordered_map<int, int> map;
        vector<int> ans;
        
        for(auto it: arr){
            map[it]++;
        }
        
        for(int i = 0;i < n; i++){
            if(map[arr[i]] > times){
                ans.push_back(arr[i]);
                map.erase(arr[i]);
            }
        }
        return ans;
    }
};