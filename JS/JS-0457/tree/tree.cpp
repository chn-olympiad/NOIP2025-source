#include <bits/stdc++.h>

using namespace std;

const int N = 15;
int T;
int n,m,ans;
int a[N];
vector <int> gra[N];
bool have[N][N];

void read(int &res){
    int x = 0,w = 1;
    char ch = 0;
    while(ch < '0' || ch > '9'){
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 3) + (x << 1) + (ch - '0');
        ch = getchar();
    }
    res = x * w;
}

int calc(int u,int fa){
    int res = 0;
    for(auto v : gra[u]){
        res += calc(v,u);
    }
    have[u][a[u]] = true;
    for(int i = 0;i <= n;i++){
        if(!have[u][i]){
            res += i;
            break;
        }
    }
    if(u == 1) return res;
    for(int i = 0;i <= n;i++){
        if(have[u][i]) have[fa][i] = true;
    }
    return res;
}

void dfs(int pos){
    if(pos == n + 1){
        for(int i = 1;i <= n;i++) 
            for(int j = 0;j <= n;j++)
                have[i][j] = 0;
        ans = max(ans,calc(1,0));
        return ;
    }
    for(int i = 0;i <= n;i++){
        a[pos] = i;
        dfs(pos + 1);
    }
}

void solve(){
    ans = 0;
    read(n);read(m);
    for(int i = 1;i <= n;i++) gra[i].clear();
    for(int v = 2;v <= n;v++){
        int u;
        read(u);
        gra[u].push_back(v);
    }
    dfs(1);
    printf("%d\n",ans);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    while(T--) solve();
    return 0;
}