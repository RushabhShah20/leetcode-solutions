// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
class Solution {
  int maxProduct(List<int> nums) {
    final int n = nums.length;
    int y = 0, z = 0;
    for (int i = 0; i < n; i++) {
      final int x = (nums[i]).abs();
      if (x > z) {
        y = z;
        z = x;
      } else if (x > y) {
        y = x;
      }
    }
    final int ans = y * z * 100000;
    return ans;
  }
}
