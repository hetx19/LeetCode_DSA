class DisjointSet {
  public:
    vector<int> parent, size;

    DisjointSet(int V) {
        parent.resize(V);
        size.resize(V, 1);

        for (int i = 0; i < V; i++) {
            parent[i] = i;
        }
    }

    int findParent(int node) {
        if (node == parent[node]) {
            return node;
        }

        return parent[node] = findParent(parent[node]);
    }

    void unionBySize(int u, int v) {
        int pu = findParent(u), pv = findParent(v);

        if (pu == pv) {
            return;
        }

        if (size[pu] > size[pv]) {
            parent[pv] = pu;
            size[pu] += size[pv];
        } else {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mpp;

        for (int x : nums) {
            if (!mpp.count(x)) {
                int k = mpp.size();
                mpp[x] = k;
            }
        }

        int m = mpp.size();

        DisjointSet ds(m);
        
        int left = 0, right = n - 1;

        while (left < right) {
            if (nums[left] != nums[right]) {
                ds.unionBySize(mpp[nums[left]], mpp[nums[right]]);
            }

            left++;
            right--;
        }

        int ans = 0;

        for (int i = 0; i < m; i++) {
            if (ds.findParent(i) == i) {
                ans += ds.size[i] - 1;
            }
        }

        return ans;
    }
};