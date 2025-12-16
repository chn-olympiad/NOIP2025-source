#include <bits/stdc++.h>
using namespace std;

int dfs(const vector<vector<int>> &adj, vector<int> &val, int curr, int parent){
    int tot = 0, leaves_cnt = 0;
    for (int child : adj[curr]){
        if (child != parent){
            tot += dfs(adj, val, child, curr);
            if (val[child] == 0){
                tot += (leaves_cnt == 0);
                leaves_cnt++;
            }
            else val[curr] = max(val[curr], val[child] + 1);
        }
    }

    if (leaves_cnt > val[curr]) val[curr] = leaves_cnt;
    if (val[curr] > 0) tot += val[curr] + 1;

    return tot;
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int test_num;
    cin >> test_num;

    while (test_num--){
        int node_num, height_bound;
        cin >> node_num >> height_bound;

        vector<vector<int>> adj(node_num);
        for (int i = 1; i < node_num; i++){
            int parent;
            cin >> parent;
            adj[parent - 1].push_back(i);
        }

        vector<int> val(node_num);
        cout << dfs(adj, val, 0, -1) << "\n";
    }

    return 0;
}
