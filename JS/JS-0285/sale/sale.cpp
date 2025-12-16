#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
#define mod(x) ((((x)%MOD)+MOD)%MOD)
ll read(){
    ll x=0,k=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')k=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*k;
}
ll id,t,n,m,ans;
struct state{
    ll a,w,id;
    bool operator<(const state &ot)const{
        if(a*ot.w==ot.a*w){
            if(a==ot.a) return id<ot.id;
            return a>ot.a;
        }
        return a*ot.w>ot.a*w;
    }
}c[5001];
bool cmp(const state &a,const state &b){return a.id<b.id;}
ll check(){
    vector<ll>f(m+1,0);
    for(int i=1;i<=n;i++) for(int j=m;j>=c[i].w;j--) f[j]=max(f[j],f[j-c[i].w]+c[i].a);
    return f[m];
}
void dfs(ll dep){
    if(dep>n){
        ll res=0,cost=0;
        sort(c+1,c+n+1);
        for(int i=1;i<=n;i++) if(m-cost>=c[i].w) cost+=c[i].w,res+=c[i].a;
        if(res==check()) ans++;
        sort(c+1,c+n+1,cmp);
        return;
    }
    c[dep].w=1;
    dfs(dep+1);
    c[dep].w=2;
    dfs(dep+1);
}
ll qp(ll a,ll b){
    ll res=1;
    while(b>0){
        if(b&1) res=mod(res*a);
        a=mod(a*a);
        b>>=1;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    id=read();t=read();
    while(t--){
        ans=0;
        n=read();m=read();
        for(int i=1;i<=n;i++) c[i].a=read(),c[i].id=i;
        if(id==18){
            printf("%lld\n",qp(2,n));
            continue;
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}