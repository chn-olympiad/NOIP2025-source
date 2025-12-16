#include <bits/stdc++.h>
using namespace std;

int n, m;
const int MAXn = 100001;
int cost[MAXn][2];
int vis[MAXn], flag;
int ans = 0;
void dfs(int a, int l){
    ans = max(ans, a);
    for(int i = 0; i < n; i++){
        int c = cost[i][vis[i]];
        if(l-c >= 0){
            vis[i] = !vis[i];
            dfs(a+1, l-c);
            vis[i] = !vis[i];
        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i = 0; i < n; i++){
        cin>>cost[i][0]>>cost[i][1];
        if(cost[i][0] == cost[i][1]) flag++;
    }
    if(flag == n){
        int min_cost = 0x3f3f3f3f;
        for(int i = 0; i < n; i++){
            min_cost = min(min_cost, cost[i][0]);
        }
        while(m >= min_cost){
             m -= min_cost;
             ans++;
        }
        cout<<ans;
        return 0;
    }
    else dfs(0, m);
    cout<<ans;
    return 0;
}
