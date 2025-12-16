#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=10005,R=10000,mod=998244353,inf=1e18;
ll cid,t,n,m,a[N],len,K;
ll P[N],FP[N],ans,b2[N],g[2005];
ll power(ll x,ll y){
    ll res=1ll;
    while(y){
        if(y&1ll) res=res*x%mod;
        x=x*x%mod,y>>=1ll;}
    return res;}
ll inv(ll x){return power(x,mod-2);}
ll C(ll x,ll y){
    if(x<y) return 0ll;
    return P[x]*FP[y]%mod*FP[x-y]%mod;}
inline void add(ll &x,ll y){x=(x+y)%mod;}
struct node{ll val,w,id;}b[N]; ll c0[N];
bool cmp(node x,node y){
    if(x.val*y.w!=y.val*x.w) return x.val*y.w>y.val*x.w;
    return x.val>y.val;}
void work(){
    sort(a+1,a+n+1); ans=0;
    bool flag=1; for(ll i=2;i<=n;i++) flag&=(a[i]==a[i-1]);
    bool flag2=1; for(ll i=1;i<=n;i++) flag2&=(a[i]>500000000ll);
    if(n<=10){
        K=(1ll<<n); len=0;
        for(ll i=1;i<=n;i++) b[++len]=node{a[i],1,i};
        for(ll i=1;i<=n;i++) b[++len]=node{a[i],2,i};
        sort(b+1,b+len+1,cmp);
        for(ll qwq=0,las,now,nxt,flag1;qwq<K;qwq++){
            for(ll i=0;i<n;i++) c0[i+1]=((qwq>>i)&1ll)+1ll;
            las=inf; flag1=1; now=m;
            for(ll i=1;i<=len;i++){
                if(c0[b[i].id]!=b[i].w) continue;
                if((b[i].w==2)&&(now==1)){
                    nxt=0;
                    for(ll j=i+1;j<=len;j++)
                        if(c0[b[j].id]==b[j].w)
                            if(b[j].w==1){
                                nxt=b[j].val;
                                break;
                            }
                    if(b[i].val-las>nxt) flag1=0;
                    break;}
                now-=b[i].w;
                if(now<=0) break;
                if(b[i].w==1) las=b[i].val;}
            if(flag1) ans++;
        }
    }
    else if(m==2){
        ans=power(2ll,n);
        for(ll i=1,maxx;i<=n;i++){
            for(ll j=0;j<i;j++){
                maxx=-inf;
                if(i!=n) maxx=max(maxx,a[n]);
                if(j+2<=i) maxx=max(maxx,a[i-1]);
                if(maxx<a[i]*2ll)
                    if(a[i]+a[j]<maxx)
                        add(ans,-b2[max(0ll,j-1)]);
            }
        }
    }
    else if(flag2){
        ans=power(2ll,n);
        for(ll i=1,cnt1,cnt2,cnt3;i<=n;i++) if((i==n)||(a[i]!=a[i+1])){
            cnt1=cnt2=cnt3=0;
            for(ll j=1;j<=n;j++)
                if(a[j]<a[i]) cnt1++;
                else if(a[j]==a[i]) cnt2++;
                else cnt3++;
            for(ll j=0;j<=cnt2+cnt2;j++){
                g[j]=0;
                for(ll p=1;p<=cnt2;p++){ //  几个 除 2
                    if(j<p+cnt2)
                        if((j-(cnt2-p))&1)
                            add(g[j],C(cnt2,p));
                }
            }
            for(ll j=1,x;j<=cnt1;j++)
                for(ll p=1;p<=cnt2+cnt2;p++){
                    x=(m-p)-j-cnt3;
                    if(x>=0ll) add(ans,-C(cnt1,j)*C(cnt3,x)%mod*g[p]);
                }
        }
    }
    else ans=power(2ll,n);
    printf("%lld\n",(ans%mod+mod)%mod);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    // freopen("sale3.in","r",stdin);
    // freopen("sale3.out","w",stdout);

    P[0]=FP[0]=1ll; for(ll i=1;i<=R;i++) P[i]=P[i-1]*i%mod;
    FP[R]=inv(P[R]); for(ll i=R;i>=1;i--) FP[i-1]=FP[i]*i%mod;
    b2[0]=1ll; for(ll i=1;i<=R;i++) b2[i]=b2[i-1]*2ll%mod;

    scanf("%lld%lld",&cid,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
        work();}
    return 0;}



