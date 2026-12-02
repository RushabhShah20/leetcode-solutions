// Problem: Smallest String With Swaps
// Link to the problem: https://leetcode.com/problems/smallest-string-with-swaps/
type DisjointSet struct {
	rank   []int
	parent []int
}

func NewDisjointSet(n int) *DisjointSet {
	var rank []int = make([]int, n)
	var parent []int = make([]int, n)
	for i := int(0); i < n; i++ {
		parent[i] = i
	}
	return &DisjointSet{rank: rank, parent: parent}
}

func (d *DisjointSet) find(node int) int {
	if node == d.parent[node] {
		return node
	}
	d.parent[node] = d.find(d.parent[node])
	return d.parent[node]
}

func (d *DisjointSet) unionByRank(u int, v int) {
	var pu int = d.find(u)
	var pv int = d.find(v)
	if pu == pv {
		return
	}
	if d.rank[pu] < d.rank[pv] {
		d.parent[pu] = pv
	} else if d.rank[pv] < d.rank[pu] {
		d.parent[pv] = pu
	} else {
		d.parent[pv] = pu
		d.rank[pu]++
	}
}

func smallestStringWithSwaps(s string, pairs [][]int) string {
	var n int = len(s)
	var k int = len(pairs)
	var dsu *DisjointSet = NewDisjointSet(n)
	for i := 0; i < k; i++ {
		var pair []int = pairs[i]
		dsu.unionByRank(pair[0], pair[1])
	}

	var m map[int][]byte = make(map[int][]byte)
	for i := 0; i < n; i++ {
		var x int = dsu.find(i)
		m[x] = append(m[x], s[i])
	}

	var key int
	for key = range m {
		var a []byte = m[key]
		sort.Slice(a, func(p int, q int) bool {
			return a[p] > a[q]
		})
	}

	var ans strings.Builder
	for i := 0; i < n; i++ {
		var x int = dsu.find(i)
		var a []byte = m[x]
		var y byte = a[len(a)-1]
		m[x] = a[:len(a)-1]
		ans.WriteByte(y)
	}
	return ans.String()
}
