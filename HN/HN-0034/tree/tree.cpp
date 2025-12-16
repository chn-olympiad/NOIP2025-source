#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define sc second
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define lowbit(x) ((x)&-(x))
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
using namespace std;
const int N = 8000 + 10;
int n , f[8000+10][800+10] , m , deep[N] , sz[N];
struct edge{
    int u , v , nxt;
}e[N<<1];
int head[N] , tot;
void add(int u,int v){e[++tot] = {u , v , head[u]} , head[u] = tot;}
void dfs1(int u,int father){
    deep[u] = deep[father] + 1 , sz[u] = 1;
    for(int i = head[u];i;i = e[i].nxt){
        int v = e[i].v;
        dfs1(v , u);
        sz[u] += sz[v];
    }
}
void dfs2(int u){
    int sum = 0 , flg = 0;
    f[u][0] = (deep[u] - 1) * sz[u];
    for(int i = head[u];i;i = e[i].nxt){
        int v = e[i].v;
        dfs2(v);
        flg = 1;
        int maxx = 0;
        f(j , 0 , m)maxx = max(maxx , f[v][j]);
        sum += maxx;
    }
    for(int i = head[u];i;i = e[i].nxt){
        int v = e[i].v;
        int maxx = 0;
        f(j , 0 , m)maxx = max(maxx , f[v][j]);
        f(j , 1 , m)f[u][j] = max(f[u][j] , f[v][j] + (sum - maxx) + (j - deep[u] + 1));
    }
    
    if(!flg){
        f[u][deep[u]] = 1 , f[u][0] = deep[u] - 1;
    }
    // cout << u << " : ";
    // f(i , 0 , m)cout << (f[u][i] < 0 ? -1 : f[u][i]) << " ";cout << "\n";
}
void work(){
	memset(f , -0x3f , sizeof(f));
	cin >> n >> m , m  ++;
	f(i , 1 , n)head[i] = 0;tot = 0;
    f(i , 2 , n){
        int u = i , v;
        cin >> v;
        add(v , u);
    }
    dfs1(1 , 0);
    dfs2(1);
    int ans = 0;
    f(i , 0 , m)ans = max(ans , f[1][i]);
    cout << ans << '\n';
}
signed main(){
    fre("tree");
    int T;cin >> T;
    while(T --)work();
}
/*
1
13 12
1 2 2 2 3 5 4 4 3 4 3 4
*/
