#include<bits/stdc++.h>

#define Size 2002
#define inf 0x3f3f3f3f
#define endl "\n"

#define loop(M) for(int _ = 0; _ < M; ++_)

using namespace std;

using ll = long long;
using vi = vector<ll>;
using vc = vector<char>;
using pii = pair<ll, ll>;
using tiii = tuple<ll, ll, ll>;
using pqi = priority_queue<ll>;

//const vector<pii> dij = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

void Solve();

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    Solve();
    return 0;
}

int n;
int maze[Size][Size];
int visited[Size][Size];

deque<pii> ans;
//0001: R, 0010: U, 0100: L, 1000: D
vector<pii> dij(10);
stack<pii> s;

void Solve(){
    dij[1] = {0, 1}; //R
    dij[2] = {-1, 0}; //U
    dij[4] = {0, -1}; //L
    dij[8] = {1, 0}; //D
    cin >> n;
    for(int row = 1; row <= n; ++row){
        for(int col = 1; col <= n; ++col){
            cin >> maze[row][col];
        }
    }
    
    pii cur, next;
    s.push({1, 1});
    while(1){
        cur = s.top();
        if(cur == pii(n, n)){
            break;
        }
        visited[cur.first][cur.second] = 1;
        s.pop();
        for(int i = 8; i >= 1; i /= 2){
            if(i & maze[cur.first][cur.second]){
                next.first = cur.first + dij[i].first;
                next.second = cur.second + dij[i].second;
                if(next.first < 1 || next.first > n
                || next.second < 1 || next.second > n ||
                visited[next.first][next.second]
                ){
                    continue;
                }
                s.push(cur);
                s.push(next);
                break;
            }
        }
    }
    while(!s.empty()){
        ans.push_front(s.top());
        s.pop();
    }
    cout << ans.size() << endl;
    for(auto i: ans){
        cout << i.first << " " << i.second << endl;
    }
}
