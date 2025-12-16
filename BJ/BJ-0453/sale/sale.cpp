#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll mod=998244353;
int n;
ll m;
int c,t;
ll res;
struct node{
    ll val,w;
}a[N];
ll f[N];
ll ksm(int x){
    if(x==0) return 1;
    if(x==1) return 2;
    ll p=ksm(x/2)%mod;
    if(x&1) return 1ll*2*p%mod*p%mod;
    else return 1ll*p*p%mod;
}
bool cmp(node p,node q){
    if(p.w!=q.w) return p.w>q.w;
    if(p.val!=q.val) return p.val>q.val;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ll maxx=0;
        ll minn=1000000000;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
            maxx=max(a[i].val,maxx);
            minn=min(a[i].val,minn);
        }
        if(maxx==minn){
            cout<<ksm(n)<<'\n';
            continue;
        }
        if(n<=40){
            memset(f,0,sizeof(f));
            memset(a,0,sizeof(a));
            for(ll i=0;i<(1<<n);i++){
                ll s=i;
                for(int j=1;j<=n;j++){
                    if(s&1){
                        a[j].w=2*a[j].val;
                    }else{
                        a[j].w=a[j].val;
                    }
                    s>>=1;
                }
                for(int k=1;k<=n;k++){
                    ll we=a[k].val*2/a[k].w;
                    for(int t=m;t>=we;t--) f[t]=max(f[t],f[t-we]+a[k].val);
                }
                sort(a+1,a+n+1,cmp);
                ll ans=0;
                ll o=m;
                for(ll k=1;k<=n;k++){
                    ll we=a[k].val*2/a[k].w;
                    if(o>=we){
                        o-=we;
                        ans+=a[k].val;
                    }
                }
                if(ans==f[m]) res++;

            }
            res%=mod;
            cout<<res<<'\n';
        }
    }
    return 0;
}
