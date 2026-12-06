class Solution {
public:
    vector<vector<int>> result;
    vector<int> path;

    void dfs(vector<vector<int>>& graph, int node) {
        path.push_back(node);

        if (node == graph.size() - 1) {
            result.push_back(path);
            path.pop_back();
            return;
        }

        for (int neighbour : graph[node]) {
            dfs(graph, neighbour);
        }

        path.pop_back();
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        dfs(graph, 0);
        return result;
    }
};
