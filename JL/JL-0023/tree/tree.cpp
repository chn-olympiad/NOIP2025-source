#define dps 799
#define I dryer
#include<iostream>
#include<cstring>
#include<algorithm>
#include<cstdio>
#define e0 exit(0);
using namespace std;
#define int long long
typedef unsigned long long ull;
const int N = 200100;
int e[N],ne[N],h[N], idx;
inline void add(int a, int b){
    e[idx] = b; ne[idx] = h[a]; h[a] = idx ++;
}
int n;
int bin[N], vis[N];
int ans, sum;
int num[200][200], cnt[200], mp[14];
inline void dfst(int u, int fa){
    cnt[u] = 0;
    num[u][++cnt[u]] = vis[u];
    for(int i = h[u]; i != -1; i = ne[i]){
        int j = e[i];
        if(j == fa) continue;
        dfst(j,u);
       // cout << u << "->" << j << ' ' << cnt[j] << endl;
        for(int k = 1; k <= cnt[j]; ++ k) num[u][++cnt[u]] = num[j][k];
    }
    memset(mp,0, sizeof mp);
    //cout << u << ':';
    //for(int i = 1; i <= cnt[u]; ++ i) {
    //    cout << num[u][i] << ' ';
    //}cout << endl;
    for(int i = 1; i <= cnt[u]; ++ i) mp[num[u][i]] = 1;
    int j;
    //cout << u << "FIN." << endl;
    for(int i = 0; i <= 9; ++ i) if(!mp[i]) {
        j = i; break;
    }
    sum += j;
}
inline void check(){
    sum = 0;
    dfst(1,0);
    ans = max(ans, sum);
}
inline void dfs(int now){
    if(now == n + 1){
        return check();
    }
    for(int i = 0; i <= n; ++ i) vis[now] = i, dfs(now+1);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; cin >> T;
    while(T --){
    memset(h,-1,sizeof h);
    int m; cin >> n >> m;
    for(int i = 2; i <= n; ++ i){
        int b; cin >> b;
        add(i,b);add(b,i);
    }
    dfs(1);
    cout << ans << endl;}
	return 0;
}
