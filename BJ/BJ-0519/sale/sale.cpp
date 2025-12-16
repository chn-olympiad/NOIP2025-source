#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+5,P=998244353;
ll C,T,n,m,pw[N],a[N],d[N],e[N];
pair<ll,ll> c[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);pw[0]=1;
    for(ll i=1;i<=50000;i++) pw[i]=pw[i-1]*2%P;
    cin>>C>>T;
    if(C<=5){
        while(T--){
            cin>>n>>m;
            for(ll i=1;i<=n;i++) cin>>a[i];
            ll cnt=0;
            for(ll S=0;S<(1<<n);S++){
                ll lc=0,ld=0,le=0;
                for(ll j=1;j<=n;j++){
                    if(S&(1<<j-1)) c[++lc]={2*a[j],a[j]};
                    else c[++lc]={a[j],a[j]};
                }
                ll tmp=m,ans1=0;
                sort(c+1,c+lc+1);
                for(ll i=lc;i>=1;i--){
                    ll t=3-c[i].first/c[i].second;
                    if(tmp>=t) tmp-=t,ans1+=c[i].second;
                }
                for(ll i=1;i<=lc;i++){
                    if(c[i].first==2*c[i].second){
                        d[++ld]=c[i].second;
                    }else{
                        e[++le]=c[i].second;
                    }
                }
                sort(d+1,d+ld+1);sort(e+1,e+le+1);d[ld+1]=e[le+1]=0;ll s1=0,ans2=0;
                for(ll i=ld+1;i;i--){
                    s1+=d[i];ll s2=0;
                    for(ll j=le+1;j;j--){
                        if((ld-i+1)+2*(le-j+1)<=m) ans2=max(ans2,s1+s2);
                    }
                }
                if(ans1==ans2) cnt++;
            }
            cout<<cnt<<"\n";
        }
    }else{
        while(T--){
            cin>>n>>m;
            for(ll i=1;i<=n;i++) cin>>a[i];
            cout<<pw[n]%P<<"\n";
        }
    }
    return 0;
}
