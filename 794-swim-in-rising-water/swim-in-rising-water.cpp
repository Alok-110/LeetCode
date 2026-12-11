class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {

        using pii = pair<int, int>;
        int n = grid.size();
        vector<vector<int>> minTime (n, vector<int>(n, 1e9));
        priority_queue<pair<int, pii>, vector<pair<int, pii>>, greater<pair<int, pii>>> pq;
        int r[4] = {-1, 1, 0, 0};
        int c[4] = {0, 0, 1, -1};

        pq.push({grid[0][0], {0,0}});
        minTime[0][0] = grid[0][0];

        while(!pq.empty()){

            int currTime = pq.top().first;
            auto[ni, nj] = pq.top().second;
            pq.pop();

            for(int k=0; k<4; k++){

                int x = ni+r[k];
                int y = nj+c[k];

                if(x>=0 && x<n && y>=0 && y<n){
                    int newTime = max(currTime, grid[x][y]);
                    if(newTime < minTime[x][y]){

                        minTime[x][y] = newTime;
                        pq.push({newTime, {x,y}});
                    }
                }
            }
        }
        return minTime[n-1][n-1];
    }
};