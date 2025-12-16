#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
    ll a,b;
}p[100009];
ll n,m,minn,pos;
ll ans,res;
ll f[100009];
bool cmp(node x,node y){
    return x.a < y.a;
}
ll ch(ll k){
    return 2*(k/minn);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    minn=2147483647;
    ans=-2147483640;
    for(ll i=1;i<=n;++i){
        scanf("%lld%lld",&p[i].a,&p[i].b);
        if(p[i].a+p[i].b<minn){
            pos=i;
            minn=p[i].a+p[i].b;
        }
    }
    sort(p+1,p+n+1,cmp);
    f[0]=0;
    ans=max(ans,ch(m));
    for(ll i=1;i<=n;++i){
        f[i]=f[i-1]+p[i].a;
        if(f[i]>m)break;
        ans=max(ans,i+ch(m-f[i]));
    }
    printf("%lld",ans);
    return 0;
    // i love Au  :)
}
