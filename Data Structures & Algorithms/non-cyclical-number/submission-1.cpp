class Solution {
public:
bool checkLoop(int n,  unordered_map<int,int> &map){
    int sum = 0;
        while(n > 0){
            int last = n%10;
            sum += last * last;
            n = n/10;
        }
        if(sum == 1)
            return true;
        if(map.count(sum))
            return false;

        map[sum]++;
        n = sum;
    return checkLoop(n,map);
}

    bool isHappy(int n) {
        unordered_map<int,int> map;
        return checkLoop(n,map);
    }
};
