class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjList(numCourses);
        vector<int> indegree(numCourses);

        for (auto &pre : prerequisites) {
            adjList[pre[1]].push_back(pre[0]);
            indegree[pre[0]]++;
        }

        int count = 0;
        queue<int> q;

        for (int node = 0; node < numCourses; node++) {
            if (indegree[node] == 0) {
                q.push(node);
            }
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            count++;

            for (auto &neighbour : adjList[node]) {
                indegree[neighbour]--;

                if (indegree[neighbour] == 0) {
                    q.push(neighbour);
                }
            }
        }

        return count == numCourses;
    }
};