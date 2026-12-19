/*
Problem: Count Subarrays With Exactly Two Equal Endpoints (#101241)
LeetCode: https://leetcode.com/problems/count-subarrays-with-exactly-two-equal-endpoints/
Language: C++
Runtime: 203 ms
Memory: 255.1 MB
Approach: Optimized Linear State Traversal
Author: Krishnadev_sharma
Synced by CodeCrus: https://github.com/Krishnadev-sharma/Daily_LeetCode_PODT
*/

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int>s;
        for(int num : nums){
            s.insert(num);
        }
        return nums.size() - s.size();



        
        // int ans = 0;
        // for(int i = 0; i < nums.size(); i++){
        //     int count = 1;
        //     for(int j = i+1; j < nums.size(); j++){
        //         if(nums[i] == nums[j]){
        //             count++;
        //             if(count == 2){
        //                 ans++;
        //             }
        //         }
        //     }
        // }
        // return ans;
    }
};