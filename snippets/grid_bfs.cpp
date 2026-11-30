//@title Grid BFS
//@doc グリッド上の4方向移動による最短距離を求める。#は通行不可。
//@defines grid_bfs
//@

//高さh,幅w,グリッドの配列sとした場合のbfs
//スニペットコードは座標{0,0}から始まるbfs
const int INF = 1e9;
vector<vector<int>> dist(h, vector<int>(w, INF));
queue<pair<int,int>> q;
//スタートの座標を挿入
q.emplace(0,0);
//スタートの座標の初期値
dist[0][0] = 0;
const int di[] = {0,-1,0,1};
const int dj[] = {-1,0,1,0};


while (q.size()) {
    auto [i,j] = q.front();
    q.pop();
    int now_dist = dist[i][j];
    rep(v,4) {
        int ni = i+di[v];
        int nj = j+dj[v];
        if (ni < 0 || ni >= h || nj < 0 || nj >= w) continue;
        if(dist[ni][nj] != INF) continue;
        if(s[ni][nj] == '#') continue;
        q.emplace(ni,nj);
        dist[ni][nj] = now_dist+1;
    }
}