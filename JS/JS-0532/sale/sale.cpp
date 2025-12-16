#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,MOD=998244353;
typedef long long ll;
ll jc[N];
ll n,m;
ll f[N];
ll ans;
struct Node{
    ll a,w;
    double xjb;
}c[N],c1[N];
ll v[N];
ll solve1(ll n,ll m){
    if(n==m)return 1;
    if(m<n){
        ll c=n-m;
        ll res=jc[n]/jc[n-c];
        res=res/jc[c];
        return res;
    }
    if(m>n){
        ll c=m-n;
        ll res=jc[n]/jc[n-c];
        res=res/jc[c];
        return res;
    }
}
bool cmp(Node x,Node y){
    if(x.xjb==y.xjb){
        return x.a>y.a;
    }
    return x.xjb>y.xjb;
}
void dfs(int deep){
    if(deep==n+1){
        memset(f,0,sizeof f);
        for(int i=1;i<=n;i++){
            c1[i]=c[i];
            c1[i].w=v[i];
        }
        for(int i=1;i<=n;i++){
            c1[i].xjb=(double)c1[i].a/c1[i].w;
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=1;j--){
                if(c1[i].w>j)continue;
                f[j]=max(f[j],f[j-c1[i].w]+c1[i].a);
            }
        }
        sort(c1+1,c1+1+n,cmp);
        ll mon=m;
        ll sum=0;
        for(int i=1;i<=n;i++){
            if(c1[i].w>mon){
                continue;
            }
            sum+=c1[i].a;
            mon-=c1[i].w;
        }
        if(sum==f[m]){
            ans++;
        }
        return;
    }
    v[deep]=1;
    dfs(deep+1);
    v[deep]=2;
    dfs(deep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,t;
    scanf("%d%d",&C,&t);
    jc[1]=1;
    for(int i=2;i<=N;i++){
        jc[i]=jc[i-1]*i;
        jc[i]%=MOD;
    }
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        bool flag1=true;
        for(int i=1;i<=n;i++){
            v[i]=1;
            scanf("%lld",&c[i].a);
        }
        for(int i=1;i<n;i++){
            if(c[i].a!=c[i+1].a){
                flag1=false;
                break;
            }
        }
        if(n<=10){
            dfs(1);
            printf("%lld\n",ans);
            continue;
        }
        if(flag1){
            printf("%lld\n",solve1(n,m));
            continue;
        }
    }
    return 0;
}
