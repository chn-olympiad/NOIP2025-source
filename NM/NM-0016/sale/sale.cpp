#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
#define mod 998244353
ll c,t,n,m,wa=0;
struct node{
    double now;
    ll a,id;
}d[N];
ll fa[N];
bool cmp1(node x,node y){
    if(x.now==y.now){
        if(x.a==y.a) return x.id<y.id;
        return x.a>y.a;
    }
    return x.now>y.now;
}
bool cmp2(node x,node y){
    if(x.a==y.a) return x.id<y.id;
    return x.a>y.a;
}
ll q_pow(ll a,ll b){
    ll sum=1;
    while(b){
        if(b&1) sum=sum*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return sum;
}
void dfs(ll idx){
    if(idx==n+1){
        ll mt=m;
        ll cnt=1;
        double tot1=0,tot2=0;
        while(mt){
            if(mt>=fa[cnt]){
                tot1+=d[cnt].a;
                mt-=fa[cnt];
            }
            cnt++;
            if(cnt==n+1) break;
        }
        sort(d+1,d+n+1,cmp1);
        cnt=1;
        mt=m;
        while(mt){
            if(mt>=fa[cnt]){
                tot2+=d[cnt].a;
                mt-=fa[cnt];
            }
            cnt++;
            if(cnt==n+1) break;
        }
        if(tot1>tot2) wa=(wa+1)%mod;
        sort(d+1,d+n+1,cmp2);
        return;
    }
    fa[idx]=1;
    d[idx].now=d[idx].a;
    dfs(idx+1);
    fa[idx]=2;
    d[idx].now=(double)d[idx].a/2;
    dfs(idx+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        ll maxx=0,minn=1000000005;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            cin>>d[i].a;
            d[i].id=i;
            maxx=max(maxx,d[i].a);
            minn=min(minn,d[i].a);
        }
        sort(d+1,d+n+1,cmp2);
        ll tot=q_pow(2,n);
        if(maxx==minn){
            printf("%lld\n",tot);
        }else{
            fa[1]=2;
            d[1].now=(double)d[1].a/2;
            dfs(2);
            ll ans=(tot+mod-wa)%mod;
            printf("%lld\n",ans);
        }
    }

    return 0;
}

