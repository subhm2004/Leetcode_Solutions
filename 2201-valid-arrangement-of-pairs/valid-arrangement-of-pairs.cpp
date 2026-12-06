class Solution {
public:
    unordered_map<int, vector<int>> adjList;

    void hierholzer(int startNode, vector<int>& path) {
        stack<int> stk;
        stk.push(startNode);

        while (!stk.empty()) {
            int node = stk.top();
            if (!adjList[node].empty()) {
                int next = adjList[node].back();
                adjList[node].pop_back();
                stk.push(next);
            } else {
                path.push_back(node);
                stk.pop();
            }
        }

        reverse(path.begin(), path.end());
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& edges) {
        unordered_map<int, int> outdegree, indegree;

        // Build adjacency list and track in/out degrees
        for (auto& edge : edges) {
            int u = edge[0], v = edge[1];
            adjList[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        // Find the start node: the node with (outdegree - indegree) == 1
        int startNode = -1;
        for (auto& [node, _] : adjList) {
            if (outdegree[node] - indegree[node] == 1) {
                startNode = node;
                break;
            }
        }

        if (startNode == -1) {
            startNode = edges[0][0]; // If no unique start, pick any node
        }

        vector<int> path;
        hierholzer(startNode, path); // Call Hierholzer's Algorithm

        // Construct the result from the path
        vector<vector<int>> result;
        for (int i = 0; i < path.size() - 1; i++) {
            result.push_back({path[i], path[i + 1]});
        }

        return result;
    }
};

/*

Iss algorithm ka naam Hierholzer's Algorithm hai.

Yeh algorithm Eulerian Path ya Eulerian Circuit ko efficiently find karne ke
liye use hoti hai, aur graph ke saare edges ko exactly ek baar traverse karti
hai.

Summary:
Agar Eulerian Circuit chahiye (start aur end node same hote hain), toh graph ke
sabhi nodes ka in-degree == out-degree hona chahiye. Agar Eulerian Path chahiye
(start aur end node alag hote hain), toh ek node ka out-degree - in-degree == 1
hona chahiye aur ek node ka in-degree - out-degree == 1 hona chahiye.
Hierholzer's Algorithm kaafi efficient hai aur O(E) (edges ke proportional)
complexity ke saath kaam karta hai.
 */
