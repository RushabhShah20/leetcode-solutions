// Problem: Minimum Number of Food Buckets to Feed the Hamsters
// Link to the problem: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
func minimumBuckets(hamsters string) int {
	var n int = len(hamsters)
	var ans int = 0
	for i := 0; i < n; i++ {
		if hamsters[i] == 'H' {
			if i < n-1 && hamsters[i+1] == '.' {
				ans++
				i += 2
			} else if i > 0 && hamsters[i-1] == '.' {
				ans++
			} else {
				return -1
			}
		}
	}
	return ans
}
