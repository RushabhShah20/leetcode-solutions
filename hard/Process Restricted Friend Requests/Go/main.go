// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
type DisjointSet struct {
	parent []int
	size   []int
}

func NewDisjointSet(n int) *DisjointSet {
	var parent []int = make([]int, n)
	var size []int = make([]int, n)
	for i := 0; i < n; i++ {
		parent[i] = i
		size[i] = 1
	}
	return &DisjointSet{parent: parent, size: size}
}

func (ds *DisjointSet) find(node int) int {
	if ds.parent[node] == node {
		return node
	}
	ds.parent[node] = ds.find(ds.parent[node])
	return ds.parent[node]
}

func (ds *DisjointSet) unionBySize(u int, v int) bool {
	var pu int = ds.find(u)
	var pv int = ds.find(v)
	if pu == pv {
		return false
	}
	if ds.size[pu] > ds.size[pv] {
		ds.size[pu] += ds.size[pv]
		ds.parent[pv] = pu
	} else {
		ds.size[pv] += ds.size[pu]
		ds.parent[pu] = pv
	}
	return true
}

func friendRequests(n int, restrictions [][]int, requests [][]int) []bool {
	var m int = len(requests)
	var k int = len(restrictions)
	var dsu *DisjointSet = NewDisjointSet(n)
	var ans []bool = make([]bool, m)
	for i := 0; i < m; i++ {
		var x int = dsu.find(requests[i][0])
		var y int = dsu.find(requests[i][1])
		if x != y {
			var z bool = true
			for j := 0; j < k; j++ {
				var u int = dsu.find(restrictions[j][0])
				var v int = dsu.find(restrictions[j][1])
				if (x == u && y == v) || (x == v && y == u) {
					z = false
					break
				}
			}
			if z {
				ans[i] = true
				dsu.unionBySize(x, y)
			} else {
				ans[i] = false
			}
		} else {
			ans[i] = true
		}
	}
	return ans
}
