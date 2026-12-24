class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
    int ans = INT_MAX;
     for(int i = 0; i < nums.size(); i++){
        if(nums[i] == target) {
           int ans1 = abs(i-start);
           int ans2 = min(ans1,ans2);
           ans = min(ans1,ans2);

        }
     }
     return ans;   
    }
};