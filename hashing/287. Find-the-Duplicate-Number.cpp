class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> mp;
        for(int num: nums){
            mp[num]++;
        }
        for(auto& elem: mp){
            if(elem.second>1){
                return elem.first;
            }
        }
        return 0;
    }
};