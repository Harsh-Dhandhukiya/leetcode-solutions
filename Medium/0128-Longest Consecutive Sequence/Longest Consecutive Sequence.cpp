class Solution {
private:
    vector<int> parent;
    vector<int> sz;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]); // Path compression
        }
        return parent[x];
    }

    int unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY) return sz[rootX];

        // Union by size: attach smaller tree under larger tree
        if (sz[rootX] < sz[rootY]) {
            swap(rootX, rootY);
        }
        parent[rootY] = rootX;
        sz[rootX] += sz[rootY];
        return sz[rootX];
    }

public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        unordered_map<int, int> valToIdx;
        int n = 0;

        // 1. Assign a unique index to each distinct value
        for (int num : nums) {
            if (valToIdx.find(num) == valToIdx.end()) {
                valToIdx[num] = n++;
            }
        }

        // 2. Initialize DSU arrays
        parent.resize(n);
        sz.assign(n, 1);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        int longest = 1;

        // 3. Union each number with num + 1 if it exists
        for (auto& [num, idx] : valToIdx) {
            if (valToIdx.find(num + 1) != valToIdx.end()) {
                longest = max(longest, unite(idx, valToIdx[num + 1]));
            }
        }

        return longest;
    }
};