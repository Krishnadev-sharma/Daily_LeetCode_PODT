/*
Problem: Sum of Subarray Extremum Ratios I (#101254)
LeetCode: https://leetcode.com/problems/sum-of-subarray-extremum-ratios-i/
Language: C++
Runtime: 1 ms
Memory: 31.8 MB
Approach: Dynamic Programming (Optimal Substructure)
Author: Krishnadev_sharma
Synced by CodeCrus: https://github.com/Krishnadev-sharma/Daily_LeetCode_PODT
*/

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double count = 0;
        for(int i = 0; i < nums.size(); i++){
            int maximum = nums[i], minimum = nums[i];
            for(int j = i; j < nums.size(); j++){
               maximum = max(maximum, nums[j]);
                minimum = min(minimum, nums[j]);
                count += (double)maximum/minimum;
            }
        }
        return count;
    }
};