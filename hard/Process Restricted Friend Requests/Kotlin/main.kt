// Problem: Process Restricted Friend Requests
// Link to the problem: https://leetcode.com/problems/process-restricted-friend-requests/
class DisjointSet(n: Int) {
    val parent: IntArray = IntArray(n)
    val size: IntArray = IntArray(n)

    init {
        for (i in 0 until n) {
            parent[i] = i
            size[i] = 1
        }
    }

    fun find(node: Int): Int {
        if (parent[node] == node) {
            return node
        }
        parent[node] = find(parent[node])
        return parent[node]
    }

    fun unionBySize(u: Int, v: Int): Boolean {
        val pu: Int = find(u)
        val pv: Int = find(v)
        if (pu == pv) {
            return false
        }
        if (size[pu] > size[pv]) {
            size[pu] += size[pv]
            parent[pv] = pu
        } else {
            size[pv] += size[pu]
            parent[pu] = pv
        }
        return true
    }
}

class Solution {
    fun friendRequests(n: Int, restrictions: Array<IntArray>, requests: Array<IntArray>): BooleanArray {
        val m: Int = requests.size
        val k: Int = restrictions.size
        val dsu: DisjointSet = DisjointSet(n)
        val ans: BooleanArray = BooleanArray(m)
        for (i in 0 until m) {
            val x: Int = dsu.find(requests[i][0])
            val y: Int = dsu.find(requests[i][1])
            if (x != y) {
                var z: Boolean = true
                for (j in 0 until k) {
                    val u: Int = dsu.find(restrictions[j][0])
                    val v: Int = dsu.find(restrictions[j][1])
                    if ((x == u && y == v) || (x == v && y == u)) {
                        z = false
                        break
                    }
                }
                if (z) {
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
}