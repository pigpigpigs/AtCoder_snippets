//@title Grid BFS
//@doc グリッド上の4方向移動による最短距離を求める。#は通行不可。
//@defines grid_bfs
//@

vector<vector<int>> grid_bfs(
    const vector<vector<char>> &field,
    pair<int, int> s)
{
  const int INF = 1 << 30;

  if (field.empty())
    return {};

  int h = field.size();
  int w = field[0].size();

  const int dx[4] = {1, 0, -1, 0};
  const int dy[4] = {0, 1, 0, -1};

  vector<vector<int>> dist(h, vector<int>(w, INF));
  queue<pair<int, int>> que;

  dist[s.first][s.second] = 0;
  que.push(s);

  while (!que.empty())
  {
    auto [x, y] = que.front();
    que.pop();

    for (int dir = 0; dir < 4; dir++)
    {
      int nx = x + dx[dir];
      int ny = y + dy[dir];

      if (nx < 0 || nx >= h || ny < 0 || ny >= w)
      {
        continue;
      }

      if (field[nx][ny] == '#')
        continue;
      if (dist[nx][ny] != INF)
        continue;

      dist[nx][ny] = dist[x][y] + 1;
      que.push({nx, ny});
    }
  }

  return dist;
}
