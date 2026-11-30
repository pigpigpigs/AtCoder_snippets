//@title 01BFS
//@doc グリッド上の4方向移動による最短距離を求める。#はコストを払う。.はコストなしで移動できる
//@defines 01bfs
//@

//区画{a,b}から区画{c,d}に移動するときの最小のコストを求める。区画は配列sでの入力を想定
const int di[] = {1,0,-1,0};
const int dj[] = {0,-1,0,1};
const int INF = 1001001001;
vector<vector<int>> vec(h,vector<int>(w,INF));
vector<vector<bool>> visited(h,vector<bool>(w));
deque<pair<int,int>> deq;

auto push = [&](int i,int j,int now_dist,int cost) {
    if(vec[i][j] <= now_dist) return;
    vec[i][j] = now_dist;
    if(cost == 0) deq.emplace_front(i,j); //0なら前
    else deq.emplace_back(i,j); //1なら後ろ
};
//初期値(例は、区画{a,b}から始まる)
push(a,b,0,0);

while(deq.size()) {
    auto[i,j] = deq.front();
    deq.pop_front();
    if(visited[i][j]) continue;
    visited[i][j] = true;
    rep(v,4) {
        int ni = i+di[v];
        int nj = j+dj[v];
        if(ni < 0 || nj < 0 || ni >= h || nj >= w) continue;
        //s[ni][nj]が'.'だったら先頭に挿入
        if(s[ni][nj] == '.') push(ni,nj,vec[i][j],0);
      }
      rep(v,4) {
        int ni = i;
        int nj = j;
        rep(k,2) {
          ni += di[v];
          nj += dj[v];
          if(ni < 0 || nj < 0 || ni >= h || nj >= w) continue;
          //s[ni][nj]が'#'だったら後ろに挿入
          if(s[ni][nj] == '#') push(ni,nj,vec[i][j]+1,1);
        }
    }


