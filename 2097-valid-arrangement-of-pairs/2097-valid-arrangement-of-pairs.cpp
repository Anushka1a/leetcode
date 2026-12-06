
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        // Build directed graph
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            out[u]++;
            in[v]++;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto &p : pairs) {
            int u = p[0];

            if (out[u] - in[u] == 1) {
                start = u;
                break;
            }
        }

        // Hierholzer's Algorithm
        vector<int> path;
        stack<int> st;

        st.push(start);

        while (!st.empty()) {

            int node = st.top();

            if (!adj[node].empty()) {

                int next = adj[node].back();
                adj[node].pop_back();

                st.push(next);
            }
            else {

                path.push_back(node);
                st.pop();
            }
        }

        // Reverse path
        reverse(path.begin(), path.end());

        // Convert nodes into pairs
        vector<vector<int>> ans;

        for (int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};
