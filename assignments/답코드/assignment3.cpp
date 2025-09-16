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

int N;
queue<pii> Q; // pushback popfront 

int main(){
    cin.tie(0) -> sync_with_stdio(0);
    Solve();
    return 0;
}

/*
    1. 입력을 받고 push
    2. 앞에 처리해두고 남은게 있으면 push
    3. pop하고 process
    4. 끝났으면 출력

*/

void Solve(){
    cin >> N;
    int t = 0;
    pii cur = {0, 0};
    while (1){
        if(N > 0){
            N--;
            int num, task;
            cin >> num >> task;
            Q.push({num, task});
        }
        if(cur.second > 1){
            Q.push({cur.first, cur.second - 1});
        }
        if(Q.empty()){
            break;
        }
        cur = Q.front();
        //cout << cur.first << " " << cur.second << endl;
        Q.pop();
        
        if(cur.second == 1){
            cout << t << " " << cur.first << endl;
            cur = {0, 0};
        }
        t++;
    }
}
