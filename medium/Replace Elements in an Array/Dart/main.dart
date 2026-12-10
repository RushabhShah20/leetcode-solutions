// Problem: Replace Elements in an Array
// Link to the problem: https://leetcode.com/problems/replace-elements-in-an-array/
class Solution {
  List<int> arrayChange(List<int> nums, List<List<int>> operations) {
    final int n = nums.length, k = operations.length, mx = 1000000;
    List<int> m = new List.filled(mx + 1, 0);
    for (int i = 0; i < n; i++) {
      m[nums[i]] = i;
    }
    for (int i = 0; i < k; i++) {
      final int x = m[operations[i][0]], y = operations[i][1];
      nums[x] = y;
      m[y] = x;
    }
    return nums;
  }
}
