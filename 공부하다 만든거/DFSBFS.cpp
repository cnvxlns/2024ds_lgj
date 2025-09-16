#include<bits/stdc++.h>

#define Size 300
#define inf 0x3f3f3f3f
#define endl "\n"
#define sp " "
#define loop(M) for(int _ = 0; _ < M; ++_)

using namespace std;

using ll = long long;
using vi = vector<ll>;
using pii = pair<ll, ll>;
using tiii = tuple<ll, ll, ll>;

const vector<pii> dij = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

vector<vi> G(Size);
vi visited(Size);

void dfs(int curnode){
    if(visited[curnode]){
        return ;
    }
    visited[curnode] = 1;
    cout << curnode << endl;
    for(auto i: G[curnode]){
        dfs(i);
    }
}

void bfs(){
    vi visited(Size);
    fill(visited.begin(), visited.end(), 0);
    queue<int> q;
    while(!q.empty()){
        int curnode = q.front();
        cout << curnode << endl;
        q.pop();
        for(auto i: G[curnode]){
            if(!visited[i]){
                q.push(i);
                visited[i] = 1;
            }
        }
    }
}

vi dfn(Size), low(Size);
int num = 1;


void dfnlowinit(int x){
    fill(dfn.begin(), dfn.end(), 0);
    fill(low.begin(), low.end(), 0);
    dfnlow(x, -1);
}

void dfnlow(int u, int v){
    dfn[u] = low[u] = num++;
    for(auto i: G[u]){
        if(dfn[i] == 0){
            dfnlow(i, u);
            low[i] = min(low[u], low[i]); //
        }else if(i != v){
            low[u] = min(low[u], dfn[i]); //back edge
        }
    }
}

/*
    v is an articulation Point
    if v == rootnode or
    v has a child u such that low(u) >= dfn(v)
*/

void Solve(){
    
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);
    Solve();
    return 0;
}