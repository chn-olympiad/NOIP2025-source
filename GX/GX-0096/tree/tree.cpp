#include <bits/stdc++.h>

using namespace std;
const int N = 20;
int T, n, m;



vector<int> graph[N];
int w[N];
int degree[N];
int in[N];
int res = 0;
vector<bool> temp;

// have mex vector
queue<pair<int,vector<bool>>> q;
bool abc[N][N];

int solve(){
    memset(abc, 0, sizeof(abc));
    // tuo pu
    for (int i = 1; i <= n; i++){
        in[i] = degree[i];
    }
    for (int i = 1; i <= n; i++){
        if (in[i] == 0) {
            temp[w[i]] = 1;
            q.push({i, temp});
            temp[w[i]] = 0;
        }
    }
    while (!q.empty()){
        int node = q.front().first;
        vector<bool> mex = q.front().second;
        q.pop();
        for (int i = 0; i <= n; i++){
            if(mex[i])abc[node][i] = 1;
        }
        for (auto& nxt : graph[node]){
                bool flag = mex[w[nxt]];
                mex[w[nxt]] = 1;
                q.push({nxt, mex});
                if (!flag) mex[w[nxt]] = 0;
        }
    }

    int cnt = 0;
    for (int i = 1; i <= n; i++){
        for (int j = 0; j <= n; j++){
            if (!abc[i][j]){
                cnt += j;
            }
        }
    }
    return cnt;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/

void dfs(int idx){
    if (idx == n+1) {
        res = max(res, solve());
        return;
    }
    for (int i = 0; i < n; i++){
        w[idx] = i;
        dfs(idx+1);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while (T--){
        res = 0;
        cin >> n >> m;
        temp.resize(n+1, 0);
        memset(degree, 0, sizeof(degree));

        for (int i = 2; i <= n; i++){
            int f;
            cin >> f;
            graph[i].push_back(f);
            degree[f]++;
        }

        dfs(1);
        cout << res << endl;
        for (int i = 1; i <= n; i++){
            graph[i].clear();
        }
    }

    return 0;
}
