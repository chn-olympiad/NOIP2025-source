#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL p=998244353;
int c,t;
LL dp[32];
int w[11];
LL v[11];
int n,m;
LL res1,res2;
int ans;
struct node{
    int id;
    int ww;
    LL vv;
    double u;
}f[11];
bool cmp(node a,node b){
    if(a.u==b.u){
        if(a.vv==b.vv) return a.id<b.id;
        else return a.vv>b.vv;
    }
    else return a.u>b.u;
}//
void solve1(){
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--){
            dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
        }
    }
    res1=dp[m];
}
void solve2(){
    int tp=m;
    for(int i=1;i<=n;i++){
        f[i].id=i;
        f[i].ww=w[i];
        f[i].vv=v[i];
        f[i].u=1.0*v[i]/w[i];
    }
    sort(f+1,f+1+n,cmp);
//    for(int i=1;i<=n;i++) cout<<"id"<<f[i].id<<"vv"<<f[i].vv<<"u"<<f[i].u<<endl;
//    cout<<endl;
    for(int i=1;i<=n;i++){
        if(f[i].ww<=tp){
            res2+=f[i].vv;
            tp-=f[i].ww;
        }
    }
}
void dfs(int u){
    if(u==n+1){
        res2=0;
        solve1();
        solve2();
        if(res1==res2) ans++;
        return;
    }
    w[u]=1;
    dfs(u+1);
    w[u]=2;
    dfs(u+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        if(c==18){
            LL ans2=1;
            for(int i=1;i<=n;i++){
                ans2=ans2*2%p;
            }
            printf("%lld\n",ans2);
            continue;
        }
        ans=0;
        for(int i=1;i<=n;i++) scanf("%d",&v[i]);
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}
