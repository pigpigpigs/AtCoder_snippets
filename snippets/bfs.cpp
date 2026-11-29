//@title BFS
//@doc グラフの始点から各頂点への最短距離を求める。
//@defines bfs
//@

vector<int> bfs(const vector<vector<int>> &graph, int s) {
  const int INF = 1 << 30;

  int n = graph.size();
  vector<int> dist(n, INF);
  queue<int> que;

  dist[s] = 0;
  que.push(s);

  while (!que.empty())
  {
    int u = que.front();
    que.pop();

    for (int v : graph[u])
    {
      if (dist[v] != INF)
        continue;

      dist[v] = dist[u] + 1;
      que.push(v);
    }
  }

  return dist;
}
