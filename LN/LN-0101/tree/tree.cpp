#include <bits/stdc++.h>
using namespace std;

int t, n, m, maxc = 0;

int color[8005];

int bfs(int s, vector<int> tree[8005]){
    queue<int> q;
    bool nums[8005];
    memset(nums, 0, sizeof(nums));
    q.push(s);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        nums[color[u]] = 1;
        for(int v : tree[u]){
            q.push(v);
        }
    }
    int i = 0;
    for(; i <= n+1; i++){
        if(!nums[i]) break;
    }
    return i;
}

void dfs(int node, vector<int> tree[8005]){
    if(node == n){
        for(int i = 0; i <= n; i++){
            int c = 0;
            color[node] = i;
            for(int j = 1; j <= n; j++) c += bfs(j, tree);
            maxc = max(maxc, c);
        }
    }
    else for(int i = 0; i <= n; i++){
        color[node] = i;
        dfs(node+1, tree);
    }
}

int main(){

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    cin >> t;

    while(t--){

        cin >> n >> m;

        vector<int> tree[8005];

        for(int i = 2; i <= n; i++){
            int p;
            cin >> p;
            tree[p].push_back(i);
        }

        dfs(1, tree);

        cout << maxc << endl;

    }

    return 0;
}
