#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 10007,M = 1007;
int n,m,a[N],dep[N],cnt[M][N],mx;
int h[N],e[N],ne[N],idx;ll res;
void add(int a,int b){
    e[idx] = b,ne[idx] = h[a],h[a] = idx++;
}
ll calc(int u){
    ll sum = 0,x = 0;
    for(int i = 0;i <= n;i++) cnt[dep[u]][i] = 0;
    cnt[dep[u]][a[u]]++;
    while(cnt[dep[u]][x]) x++;
    for(int i = h[u];~i;i = ne[i]){
        int v = e[i];sum += calc(v);
        for(int j = 0;j <= n;j++) cnt[dep[u]][j] += cnt[dep[u]+1][j];
        while(cnt[dep[u]][x]) x++;
    }
    return sum+x;
}
void dfs(int x){
    if(x > n){
        res = max(res,calc(1));
        return;
    }
    for(int i = 0;i <= n;i++){a[x] = i;dfs(x+1);}
}
void dfs2(int u){
    mx = max(mx,dep[u]);
    for(int i = h[u];~i;i = ne[i]){
        int v = e[i];
        dep[v] = dep[u]+1;dfs2(v);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i = 1;i <= n;i++) h[i] = -1;
        for(int i = 2;i <= n;i++){
            int x;scanf("%d",&x);
            add(x,i);
        }dfs2(1);
        if(n <= 7){
            dfs(1);
            printf("%lld\n",res);
        }
        else{
            for(int i = 1;i <= n;i++) a[i] = mx-dep[i];
            printf("%lld\n",calc(1));
        }
    }
    return 0;
}
