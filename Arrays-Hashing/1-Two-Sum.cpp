class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int,int> mp; int second;
        for(int i=0;i<nums.size();i++){
            second=target-nums[i];
            if(mp.count(second))
            return{i, mp[second]};
            mp[nums[i]]=i;
        }
        return {};
    }
};
