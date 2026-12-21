class Solution {
public:
    int minElement(vector<int>& nums) {
       for(int i = 0; i < nums.size(); i++){
        int sum = 0;
        while(nums[i] != 0) {
            int d = nums[i] % 10;
            sum += d;
            nums[i] /= 10;
        }
        cout << sum << " ";
        if(sum != 0) nums[i] = sum;
       }
       return *min_element(nums.begin(), nums.end()); 
    }
};