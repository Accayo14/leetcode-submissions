class Solution {
public:
    bool dfs(int node, int col, vector<int>& colour, vector<vector<int>>& graph){
        colour[node] = col;
        
        for(int adjn: graph[node]){
            if(colour[adjn] == col) return false;

            if(colour[adjn] == -1){
                if(dfs(adjn, !col, colour, graph) == false) return false;
            }
        }

        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colour(n, -1);

        for(int i = 0; i < n; i++){
            if(colour[i] != -1) continue;

            colour[i] = 0;
            if(dfs(i, 0, colour, graph) == false) return false;
        }
        return true;
    }
};