#include<bits/stdc++.h>
#define rep(i,a,b) for(int  i = (a); i <= (b); ++i)
#define per(i,a,b) for(int  i = (a); i >= (b); --i)
#define pb push_back
#define eb emplace_back
#define lc (p<<1)
#define rc (p<<1|1)
using namespace std;
using ll=long long;
using PII=pair<int,int>;
const int MAXN = 1e5 + 10;

int n;ll m;
ll mi=1e18;
ll a[MAXN],b[MAXN];

ll calc(ll x){
    if(x>m/mi)return 0;
    ll temp=m-x*mi,sum=0,ret=2*x;
    rep(i,1,n){
        if(sum+a[i]<=temp){
            ret++;
            sum+=a[i];
        }else break;
    }
    return ret;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    rep(i,1,n){
        scanf("%lld%lld",a+i,b+i);
        b[i]+=a[i];
        mi=min(mi,b[i]);
    }
    sort(a+1,a+n+1);
    ll l=0,r=m/mi;
    while(r-l>20){
        ll ml=(2*l+r)/3,mr=(l+2*r)/3;
        ll cl=calc(ml),cr=calc(mr);
        if(cl==cr){
            l=ml;r=mr;
        }
        if(cl<cr)l=ml;
        if(cl>cr)r=mr;
    }
    ll ans=0;
    rep(i,l,r){
        ans=max(ans,calc(i));
    }
    printf("%lld\n",ans);
    return 0;
}