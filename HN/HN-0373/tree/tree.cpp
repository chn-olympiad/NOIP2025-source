#include<bits/stdc++.h>



using namespace std;

const int MAXX = 8e3 + 5;

int t, n, m, sum, ans, a[MAXX];
vector<int> e[MAXX];
map<int, bool> mp[MAXX];
queue<int> q[MAXX];

void DFS(int x){
    mp[x].clear();
    while(!q[x].empty()) q[x].pop();
    q[x].push(a[x]);
    mp[x][a[x]] = 1;
    for(int i = 0; i < e[x].size(); i++){
        int y = e[x][i];
        DFS(y);
        while(!q[y].empty()){
            if(mp[x][q[y].front()] == 0){
                q[x].push(q[y].front());
            }
            mp[x][q[y].front()] = 1;
            q[y].pop();
        }
    }
    for(int i = 0; i < n; i++){
        if(mp[x][i] == 0){
            sum += i;
            return;
        }
    }
}

void dfs(int x){
    if(x == n + 1){
        sum = 0;
        DFS(1);
        ans = max(ans, sum);
        return;
    }
    for(int i = 0; i < n; i++){
        a[x] = i;
        dfs(x + 1);
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        for(int i = 2, x; i <= n; i++){
            cin >> x;
            e[x].push_back(i);
        }
        dfs(1);
        cout << ans << '\n';
        for(int i = 1; i <= n; i++) e[i].clear();
    }

    return 0;
}
