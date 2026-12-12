// Problem: Maximum Product of Three Elements After One Replacement
// Link to the problem: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
func maxProduct(nums []int) int64 {
	var n int = len(nums)
	var y int64 = 0
	var z int64 = 0
	for i := 0; i < n; i++ {
		var x int64
		if nums[i] > 0 {
			x = int64(nums[i])
		} else {
			x = int64(-nums[i])
		}
		if x > z {
			y = z
			z = x
		} else if x > y {
			y = x
		}
	}
	var ans int64 = y * z * 100000
	return ans
}
