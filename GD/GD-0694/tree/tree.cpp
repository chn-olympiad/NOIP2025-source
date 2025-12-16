#include<bits/stdc++.h>
#define maxn 10005
using namespace std;

int read(){
    int f = 1,k = 0;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -f;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        k = (k<<1)+(k<<3)+c-48;
        c = getchar();
    }
    return k*f;
}

int T;
int n,m,ans;
int fa[maxn],deep[maxn],son[maxn],siz[maxn];
vector<int> E[maxn];

void dfs1(int x,int dep,int f){
    fa[x] = f;
    son[x] = 0;
    siz[x] = 1;
    deep[x] = dep;
    for(int v:E[x]){
        dfs1(v,dep+1,x);
        siz[x] += siz[v];
        // deep[x] = max(deep[x],deep[v]);
        if(!son[x] || siz[son[x]] < siz[v] ) son[x] = v;
    }
    return;
}

int dfs2(int x){
    int res = siz[x];
    // ans += siz[x];
    if(son[x]) res += dfs2(son[x]);
    for(int v:E[x]){
        if(v == son[x]) continue;
        int k = dfs2(v);
        if(siz[v] * (deep[v]) < k){
            res -= siz[v] * (deep[v]);
            res += k;
        }
    }
    // cout << x << " " << res << endl;
    return res;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T = read();
    while(T--){
        n = read(),m = read();
        ans = 0;
        for(int i = 1;i <= n;i++) E[i].clear();
        for(int i = 2;i <= n;i++){
            int f = read();
            fa[i] = f;
            E[f].push_back(i);
        }
        dfs1(1,0,0);
        // dfs2(1);
        cout << dfs2(1) << endl;
    }

    return 0;
}