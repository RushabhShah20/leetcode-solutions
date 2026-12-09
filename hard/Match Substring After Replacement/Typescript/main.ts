// Problem: Match Substring After Replacement
// Link to the problem: https://leetcode.com/problems/match-substring-after-replacement/
function matchReplacement(s: string, sub: string, mappings: string[][]): boolean {
    const n: number = s.length, x: number = sub.length, y: number = mappings.length;
    const m: Map<string, Set<string>> = new Map();
    for (let i = 0; i < y; i++) {
        const a: string = mappings[i][0], b: string = mappings[i][1];
        if (!m.has(a)) {
            m.set(a, new Set());
        }
        m.get(a)!.add(b);
    }
    for (let i = 0; i < n - x + 1; i++) {
        for (let j = 0; j < x; j++) {
            const a: string = s.charAt(i + j), b: string = sub.charAt(j);
            const k: Set<string> | undefined = m.get(b);
            const z: boolean = (k !== undefined) && k.has(a);
            if (a !== b && !z) {
                break;
            }
            if (j === x - 1) {
                return true;
            }
        }
    }
    return false;
};