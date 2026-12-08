class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int rows = mat.size();
        int cols = mat[0].size();

        vector<vector<int>> distance(rows, vector<int>(cols, -1));
        queue<pair<int, int>> q;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (mat[i][j] == 0) {
                    distance[i][j] = 0;
                    q.push({i, j});
                }
            }
        }

        int rowChange[] = {-1, 1, 0, 0};
        int colChange[] = {0, 0, -1, 1};

        while (!q.empty()) {
            auto frontValue = q.front();
            q.pop();

            int row = frontValue.first;
            int col = frontValue.second;

            for (int i = 0; i < 4; i++) {
                int newRow = row + rowChange[i];
                int newCol = col + colChange[i];

                if (newRow >= 0 && newRow < rows &&
                    newCol >= 0 && newCol < cols &&
                    distance[newRow][newCol] == -1) {

                    distance[newRow][newCol] = distance[row][col] + 1;
                    q.push({newRow, newCol});
                }
            }
        }

        return distance;
    }
};
