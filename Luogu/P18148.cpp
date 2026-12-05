#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
struct Edge
{
    long long v, w;
    bool operator<(const Edge oth) const
    {
        return w > oth.w;
    }
};
vector<Edge> es[200005];
priority_queue<Edge> q;
int n, m, k, l, c, a[100005];
long long dis[200005];
int main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> k >> l;
        for (int j = 1; j <= k; j++)
        {
            cin >> a[j];
            if (l != -1)
            {
                es[a[j]].push_back(Edge{n + i, l});
                es[n + i].push_back(Edge{a[j], 0});
            }
        }
        for (int j = 1; j < k; j++)
        {
            cin >> c;
            es[a[j]].push_back(Edge{a[j + 1], c});
            es[a[j + 1]].push_back(Edge{a[j], c});
        }
    }
    q.push(Edge{1, 0});
    fill(dis + 1, dis + 1 + n + m, 1e18);
    while (q.size())
    {
        long long now = q.top().v, w = q.top().w;
        q.pop();
        if (w < dis[now])
        {
            dis[now] = w;
            for (Edge e : es[now])
            {
                long long nxt = e.v, d = e.w;
                if (w + d < dis[nxt])
                {
                    q.push(Edge{nxt, w + d});
                }
            }
        }
    }
    for (int i = 2; i <= n; i++)
    {
        cout << (dis[i] == 1e18 ? -1 : dis[i]) << '\n';
    }
    return 0;
}