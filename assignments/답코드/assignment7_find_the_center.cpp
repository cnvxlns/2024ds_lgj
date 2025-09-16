#include <bits/stdc++.h>

#define inf 0x3f3f3f3f
#define endl "\n"
#define sp " "

using namespace std;

using ll = long long;
using pii = pair<int, int>;

int V, E;

vector<vector<pii>> G;
vector<int> dist, ans;

void dijkstra(int start) {
    priority_queue<pii, vector<pii>, greater<>> pq;
    pq.push({0, start});
    dist[start] = 0;

    while (!pq.empty()) {
        int curdist = pq.top().first;
        int curnode = pq.top().second;
        pq.pop();

        if (dist[curnode] < curdist) continue;

        for (const auto& edge : G[curnode]) {
            int nextdist = edge.first;
            int nextnode = edge.second;
            int newdist = curdist + nextdist;
            if (dist[nextnode] > newdist) {
                dist[nextnode] = newdist;
                pq.push({newdist, nextnode});
            }
        }
    }
}

void Solve() {
    cin >> V >> E;

    G.resize(V + 1);
    ans.resize(V + 1);

    for (int i = 0; i < E; ++i) {
        int node1, node2, w;
        cin >> node1 >> node2 >> w;
        G[node1].emplace_back(w, node2);
        G[node2].emplace_back(w, node1);
    }
    for (int i = 1; i <= V; ++i) {
        dist.assign(V + 1, inf);
        dijkstra(i);

        int max_dist = -inf;
        for (int j = 1; j <= V; ++j) {
            if (dist[j] != inf) {
                max_dist = max(max_dist, dist[j]);
            }
        }
        ans[i] = max_dist;
    }
    int min_val = inf, ansval = 0;
    for (int i = 1; i <= V; ++i) {
        if (ans[i] < min_val) {
            min_val = ans[i];
            ansval = i;
        }
    }
    cout << ansval << sp << min_val << endl;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    Solve();
    return 0;
}
