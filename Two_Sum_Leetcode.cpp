/*problem link: https://leetcode.com/problems/two-sum/description/
Statement: Given an array of integers nums and an integer target, return 
indices of the two numbers such that they add up to target. You may assume 
that each input would have exactly one solution, and you may not use the 
same element twice. You can return the answer in any order.

Approach:
since, we need a targeted sum, and it is guaranteed that there is a solution,
such that some two number of the given array make the required the sum, then
we can use a popular technique known as two pointers, which works on a sorted
array, and is of O(n) complexity at max, since we are checking every element 
only once.
*/
//Accepted two pointer approach solution:
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        vector<pair<int,int>> v;
        for(int i = 0; i < n; i++) {
            v.push_back({nums[i], i});
        }
        sort(v.begin(), v.end());//in order to apply two pointer approach.

        int left = 0, right = n - 1;
        while(left < right) {
            int sum = v[left].first + v[right].first;

            if(sum == target) {
                return {v[left].second, v[right].second};
            } else if(sum < target) {
                left++;
            } else {
                right--;
            }
        }

        return {};
    }
};
