class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDeg, outDeg;
        for (const auto& p : pairs) {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }
        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDeg) {
            if (out - inDeg[node] == 1) {
                startNode = node;
                break;
            }
        }
        vector<int> path;
        stack<int> st;
        st.push(startNode);
        
        while (!st.empty()) {
            int curr = st.top();
            if (!adj[curr].empty()) {
                int nextNode = adj[curr].back();
                adj[curr].pop_back();
                st.push(nextNode);
            } else {
                path.push_back(curr);
                st.pop();
            }
        }
        reverse(path.begin(), path.end());
        vector<vector<int>> result;
        result.reserve(pairs.size());
        
        for (int i = 0; i < path.size() - 1; ++i) {
            result.push_back({path[i], path[i + 1]});
        }
        
        return result;
    }
};