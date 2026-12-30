// Problem: Kth Distinct String in an Array
// Link to the problem: https://leetcode.com/problems/kth-distinct-string-in-an-array/
class Solution {
  String kthDistinct(List<String> arr, int k) {
    final int n = arr.length;
    final Map<String, int> m = <String, int>{};
    for (int i = 0; i < n; i++) {
      m[arr[i]] = (m[arr[i]] ?? 0) + 1;
    }
    for (int i = 0; i < n; i++) {
      if (m[arr[i]] == 1) {
        k--;
      }
      if (k == 0) {
        return arr[i];
      }
    }
    return "";
  }
}
