class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u = edges[0][0];
        int v = edges[0][1];
        int index;
        if(edges[1][0] == u || edges[1][1] == u) index = u;
        else if(edges[1][0] == v || edges[1][1] == v) index = v;
        return index;
    }
};