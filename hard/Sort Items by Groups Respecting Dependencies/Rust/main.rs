// Problem: Sort Items by Groups Respecting Dependencies
// Link to the problem: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
use std::collections::HashMap;
impl Solution {
    fn topological_sort(g: &HashMap<i32, Vec<i32>>, indegree: &mut Vec<i32>) -> Vec<i32> {
        let mut visited: Vec<i32> = Vec::new();
        let mut st: Vec<i32> = Vec::new();
        for key_ref in g.keys() {
            let key: i32 = *key_ref;
            if indegree[key as usize] == 0 {
                st.push(key);
            }
        }
        while !st.is_empty() {
            let curr: i32 = st.pop().unwrap();
            visited.push(curr);
            let neighbors: &Vec<i32> = &g[&curr];
            for prev_ref in neighbors.iter() {
                let prev: i32 = *prev_ref;
                indegree[prev as usize] -= 1;
                if indegree[prev as usize] == 0 {
                    st.push(prev);
                }
            }
        }
        if visited.len() == g.len() {
            return visited;
        }
        return Vec::new();
    }

    pub fn sort_items(n: i32, m: i32, group: Vec<i32>, before_items: Vec<Vec<i32>>) -> Vec<i32> {
        let mut group: Vec<i32> = group;
        let mut group_id: i32 = m;
        for i in 0..n {
            let idx: usize = i as usize;
            if group[idx] == -1 {
                group[idx] = group_id;
                group_id += 1;
            }
        }

        let mut item_graph: HashMap<i32, Vec<i32>> = HashMap::new();
        let mut item_indegree: Vec<i32> = vec![0; n as usize];
        for i in 0..n {
            item_graph.insert(i, Vec::new());
        }

        let mut group_graph: HashMap<i32, Vec<i32>> = HashMap::new();
        let mut group_indegree: Vec<i32> = vec![0; group_id as usize];
        for i in 0..group_id {
            group_graph.insert(i, Vec::new());
        }

        for curr in 0..n {
            let curr_idx: usize = curr as usize;
            for prev_ref in before_items[curr_idx].iter() {
                let prev: i32 = *prev_ref;
                let prev_idx: usize = prev as usize;
                item_graph.get_mut(&prev).unwrap().push(curr);
                item_indegree[curr_idx] += 1;
                if group[curr_idx] != group[prev_idx] {
                    let prev_group: i32 = group[prev_idx];
                    let curr_group: i32 = group[curr_idx];
                    group_graph.get_mut(&prev_group).unwrap().push(curr_group);
                    group_indegree[curr_group as usize] += 1;
                }
            }
        }

        let item_order: Vec<i32> = Self::topological_sort(&item_graph, &mut item_indegree);
        let group_order: Vec<i32> = Self::topological_sort(&group_graph, &mut group_indegree);
        if item_order.is_empty() || group_order.is_empty() {
            return Vec::new();
        }

        let mut ordered_groups: HashMap<i32, Vec<i32>> = HashMap::new();
        for item_ref in item_order.iter() {
            let item: i32 = *item_ref;
            let item_group: i32 = group[item as usize];
            ordered_groups
                .entry(item_group)
                .or_insert_with(Vec::new)
                .push(item);
        }

        let mut ans: Vec<i32> = Vec::new();
        for group_index_ref in group_order.iter() {
            let group_index: i32 = *group_index_ref;
            let found: Option<&Vec<i32>> = ordered_groups.get(&group_index);
            if found.is_some() {
                let group_items: &Vec<i32> = found.unwrap();
                ans.extend_from_slice(group_items);
            }
        }
        return ans;
    }
}
