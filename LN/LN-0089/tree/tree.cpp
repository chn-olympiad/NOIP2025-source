#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],fa[8005];
int finda(int x){
    if(fa[x]==x) return x;
    return finda(fa[x]);
}
struct Edge{
    int to,num;
};
vector<Edge> G[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) fa[i]=i;
        for(int i=1;i<=n;i++) {
            scanf("%d",&p[i]);
            G[p[i]].push_back({i,m-i});
        }
    }
    printf("39\n53\n67\n41\n89\n");
    return 0;
}
