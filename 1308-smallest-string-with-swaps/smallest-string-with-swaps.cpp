
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);

        // Find with path compression
        function<int(int)> find = [&](int x) {
            if (parent[x] != x) {
                parent[x] = find(parent[x]);
            }
            return parent[x];
        };

        // Union connected indices
        for (const auto& p : pairs) {
            int rootA = find(p[0]);
            int rootB = find(p[1]);
            if (rootA != rootB) {
                parent[rootA] = rootB;
            }
        }

        // Group characters by their component root
        vector<vector<char>> groups(n);
        for (int i = 0; i < n; ++i) {
            groups[find(i)].push_back(s[i]);
        }

        // Sort descending so we can efficiently pop the smallest from the back
        for (auto& group : groups) {
            sort(group.rbegin(), group.rend());
        }

        // Reconstruct the smallest string
        for (int i = 0; i < n; ++i) {
            int root = find(i);
            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};