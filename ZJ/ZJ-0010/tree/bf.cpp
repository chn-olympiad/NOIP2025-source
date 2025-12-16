#include <bits/stdc++.h>
using namespace std;
const int N=100;
const int M=100;

int T;
int n,m;
int p[N];
vector<int> sons[N];
int f[N][M][M];

void dfs(int u) {
    for(int v:sons[u]) dfs(v);
    for(int i=1;i<=m;i++) for(int j=i;j<=m;j++) f[u][i][j]=j;
    for(int i=1;i<=m;i++) {
        int sum=0;
        for(int v:sons[u]) sum+=f[v][1][i];
        for(int j=1;j<=i;j++) {
            for(int v:sons[u]) f[u][j][i]=max(f[u][j][i],i+sum-f[v][1][i]+f[v][j+1][max(j+1,i)]);
        }
    }
}

int main() {
    freopen("data.in","r",stdin);
    freopen("bf.out","w",stdout);
    scanf("%d",&T);
    while(T--) {
        scanf("%d%d",&n,&m);
        m++;
        for(int i=1;i<=n;i++) sons[i].clear();
        for(int i=2;i<=n;i++) scanf("%d",&p[i]),sons[p[i]].push_back(i);
        dfs(1);
        for(int u=n;u>=1;u--) {
            printf("%d:\n",u);
            for(int i=1;i<=m;i++) printf("%d ",f[u][i][i]);printf("\n");
            for(int i=1;i<=m;i++) printf("%d ",f[u][1][i]);printf("\n");
        }
        printf("%d\n",f[1][1][1]);
    }
    return 0;
}
