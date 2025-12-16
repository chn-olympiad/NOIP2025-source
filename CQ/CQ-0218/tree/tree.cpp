#include<bits/stdc++.h>
using namespace std;
int t;
int n, m;
int p;
struct node{
    int to,next;
}a[8010];
int b[8010];
int idx, pre[8010];
void add(int x, int y){
    a[++idx] = {y, pre[x]};
    pre[x] = idx;
}
int d;
long long ans;
void dfs(int x){
    d++;
    int mi = m ;
    for(int i = pre[x];i;i = a[i].next){
        int to = a[i].to;
        dfs(to);
        mi = min(mi,b[to]);
    }
    for(int i = pre[x];i;i = a[i].next){
        int to = a[i].to;
        if(d[to] != mi && 2 * d[to] + 1 - mi< 2 * d)ans = ans - d[to] * (d[to] + 1) / 2 + d[to] * d;
    }
    if(!b[x])b[x] = 1;
    if(pre[x])b[x]=mi+1;
    ans+=b[x];
    d--;
    
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out", "w",stdout);
    scanf("%d", &t);
    while(t--){
        memset(b,0,sizeof(b));
        memset(pre,0,sizeof(pre));
        idx=0;
        ans = 0;
        d=0;
        scanf("%d%d", &n, &m);
        for(int i = 2;i <= n;i++){
            scanf("%d",&p);
            add(p, i);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
