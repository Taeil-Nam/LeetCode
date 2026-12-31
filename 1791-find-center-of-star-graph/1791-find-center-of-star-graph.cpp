class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> um;
        int N = edges.size();

        for (int i = 0; i < N; i++){
            for (int j = 0; j < edges[i].size(); j++){
                um[edges[i][j]]++;
            }
        }

        for (auto& pair : um){
            if (pair.second == N) return pair.first;
        }

        return 0;
    }
};