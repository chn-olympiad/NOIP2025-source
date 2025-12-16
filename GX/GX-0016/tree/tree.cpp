#include <bitset>
#include <queue>
#include <iostream>
#include <algorithm>
using namespace std;
const int N = 8005;
const long long inf = 1e18 + 2;

queue<int> q;
bitset<N> vis;
int n, m, in[N], fa[N], val[N], ans, s;//, dp[N][N];
/*int edge[N], nex[N], head[N];
void add(int a, int b){
    edge[++cnt] = b;
    nex[cnt] = head[a];
    head[a] = cnt;
    in[b] = 1;
}*/
/*void dps(int s){
    dp[s][0] = 1;
    for (int i = head[s]; i; i = nex[i]){
        dps(edge[i]);

    }
}*/
void slove(){
    cin >> n >> m;
    for (int i = 2, b; i <= n; i++){
        cin >> b;
        fa[i] = b;
        in[b]++;
    }
    for (int i = 2; i <= n; i++)
        if(!in[i])
            q.push(i);
    while (!q.empty()){
        s = q.front();
        q.pop();
        vis[s] = 1;
        if (!val[fa[s]])
            ans++;
        val[fa[s]]++;
        in[fa[s]]--;
    }
    for (int i = 2; i <= n; i++)
        if(!in[i] && (!vis[i]))
            q.push(i);
    while (!q.empty()){
        s = q.front();
        q.pop();
        ans += val[s] + 1;
        val[fa[s]] = max(val[fa[s]], val[s] + 1);
        if(!(--in[fa[s]]))
            q.push(fa[s]);
    }
    //dps(1);;
    cout << ans << '\n';
    ans = 0;
    vis.reset();
    for (int i = 1; i <= n; i++)
        val[i] = 0;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--){
        slove();
    }
    return 0;
}
