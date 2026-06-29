class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int right=nums.size()-1;
        vector<int> temp;
        int sum=0;
        for(int i=0; i<nums.size();i++){
            left=i+1;
            while(left<right){
                sum=nums[right]+nums[i]+nums[left];
                if(sum==0){
                    temp.push_back({i,left,right})
                    
                }
            }
        }
        return ans;
    }
};
