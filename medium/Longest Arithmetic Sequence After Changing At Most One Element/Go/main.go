// Problem: Longest Arithmetic Sequence After Changing At Most One Element
// Link to the problem: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
func longestArithmetic(nums []int) int {
	var n int = len(nums)
	if n <= 2 {
		return n
	}
	var ans int = 2
	var a []int = make([]int, n)
	var b []int = make([]int, n)
	for i := 0; i < n; i++ {
		a[i] = 2
		b[i] = 2
	}
	for i := 2; i < n; i++ {
		if nums[i]-nums[i-1] == nums[i-1]-nums[i-2] {
			a[i] = a[i-1] + 1
		}
	}
	for i := n - 3; i >= 0; i-- {
		if nums[i]-nums[i+1] == nums[i+1]-nums[i+2] {
			b[i] = b[i+1] + 1
		}
	}
	for i := 0; i < n; i++ {
		ans = max(ans, max(a[i], b[i]))
		if i == 0 {
			ans = max(ans, 1+b[i+1])
		} else if i == n-1 {
			ans = max(ans, 1+a[i-1])
		} else {
			ans = max(ans, 1+b[i+1])
			ans = max(ans, 1+a[i-1])
			if ((nums[i+1] - nums[i-1]) & 1) == 0 {
				var x int = 1
				var y int = 1
				var z int = (nums[i+1] - nums[i-1]) >> 1
				if i >= 2 && nums[i-1]-nums[i-2] == z {
					x = a[i-1]
				}
				if i < n-2 && nums[i+2]-nums[i+1] == z {
					y = b[i+1]
				}
				ans = max(ans, 1+x+y)
			}
		}
	}
	return ans
}
