// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
func topologicalSort(g map[int][]int, indegree []int) []int {
	var visited []int = make([]int, 0)
	var st []int = make([]int, 0)
	var key int
	for key = range g {
		if indegree[key] == 0 {
			st = append(st, key)
		}
	}
	for len(st) > 0 {
		var curr int = st[len(st)-1]
		st = st[:len(st)-1]
		visited = append(visited, curr)
		for _, prev := range g[curr] {
			indegree[prev]--
			if indegree[prev] == 0 {
				st = append(st, prev)
			}
		}
	}
	if len(visited) == len(g) {
		return visited
	}
	return make([]int, 0)
}

func sortItems(n int, m int, group []int, beforeItems [][]int) []int {
	var groupId int = m
	for i := 0; i < n; i++ {
		if group[i] == -1 {
			group[i] = groupId
			groupId++
		}
	}

	var itemGraph map[int][]int = make(map[int][]int)
	var itemIndegree []int = make([]int, n)
	for i := 0; i < n; i++ {
		itemGraph[i] = make([]int, 0)
	}

	var groupGraph map[int][]int = make(map[int][]int)
	var groupIndegree []int = make([]int, groupId)
	for i := 0; i < groupId; i++ {
		groupGraph[i] = make([]int, 0)
	}

	for curr := 0; curr < n; curr++ {
		for _, prev := range beforeItems[curr] {
			itemGraph[prev] = append(itemGraph[prev], curr)
			itemIndegree[curr]++
			if group[curr] != group[prev] {
				groupGraph[group[prev]] = append(groupGraph[group[prev]], group[curr])
				groupIndegree[group[curr]]++
			}
		}
	}

	var itemOrder []int = topologicalSort(itemGraph, itemIndegree)
	var groupOrder []int = topologicalSort(groupGraph, groupIndegree)
	if len(itemOrder) == 0 || len(groupOrder) == 0 {
		return make([]int, 0)
	}

	var orderedGroups map[int][]int = make(map[int][]int)
	for _, item := range itemOrder {
		orderedGroups[group[item]] = append(orderedGroups[group[item]], item)
	}

	var ans []int = make([]int, 0)
	for _, groupIndex := range groupOrder {
		groupItems, found := orderedGroups[groupIndex]
		if found {
			ans = append(ans, groupItems...)
		}
	}
	return ans
}
