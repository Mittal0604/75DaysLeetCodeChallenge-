class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int, int> freq;
        int ans = -1;
        int maxFreq = 0;
        for (int num : nums) {
            if (num % 2 == 0) {
                int currFreq = ++freq[num];
                if (currFreq > maxFreq || (currFreq == maxFreq && num < ans)) {
                    maxFreq = currFreq;
                    ans = num;
                }
            }
        }
        return ans;
    }
};