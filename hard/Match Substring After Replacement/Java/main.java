// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
class Solution {
    public boolean matchReplacement(String s, String sub, char[][] mappings) {
        final int n = s.length(), x = sub.length(), y = mappings.length;
        Map<Character, Set<Character>> m = new HashMap<Character, Set<Character>>();
        for (int i = 0; i < y; i++) {
            final char a = mappings[i][0], b = mappings[i][1];
            if (!m.containsKey(a)) {
                m.put(a, new HashSet<Character>());
            }
            m.get(a).add(b);
        }
        for (int i = 0; i < n - x + 1; i++) {
            for (int j = 0; j < x; j++) {
                final char a = s.charAt(i + j), b = sub.charAt(j);
                final Set<Character> k = m.get(b);
                final boolean z = (k != null) && k.contains(a);
                if (a != b && !z) {
                    break;
                }
                if (j == x - 1) {
                    return true;
                }
            }
        }
        return false;
    }
}