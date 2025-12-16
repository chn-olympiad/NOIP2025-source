#include<bits/stdc++.h>
#define ll long long
#define void inline void
using namespace std;
const int N=5005,V=1e4+5,_=1e4,mod=998244353;
int waste,T;
int n,m;
int a[N];
ll fac[V],invfac[V],base[V];
inline ll qpow(ll x,int c){
    ll re=1;
    while(c>0){
        if(c&1)re=re*x%mod;
        x=x*x%mod;c>>=1;
    }
    return re;
}
inline ll C(int x,int y){
    if(x<y||x<0||y<0)return 0;
    return fac[x]*invfac[y]%mod*invfac[x-y]%mod;
}
void upd(ll &x,ll y){
    x+=y;
    if(x>=mod)x-=mod;
}
map<int,int>cntt;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    base[0]=1;for(int i=1;i<_;i++)base[i]=base[i-1]*2%mod;
    fac[0]=1;for(int i=1;i<=_;i++)fac[i]=fac[i-1]*i%mod;
    invfac[_]=qpow(fac[_],mod-2);for(int i=_-1;i>=0;i--)invfac[i]=invfac[i+1]*(i+1)%mod;
    //cout<<C(5,2)<<'\n';
    cin>>waste>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        reverse(a+1,a+n+1);
        //for(int i=1;i<=n;i++)cout<<a[i]<<" ";
        //cout<<'\n';
        //cout<<a[2]-a[4]<<'\n';
        ll ans=0;
        int ft=0;
        int tt=1;
        for(int i=1;i<=n;i++){
            //if(a[i]==a[i+1])continue;
            int p=i+1,cntt=n-i;
            for(int j=tt;j<i;j++){
                if(a[j]>=a[i]*2){tt++;continue;}
                if(a[j]==a[i])break;
                if(a[j]<a[i]*2){
                    int cnt=m-2-(j-1);
                    int tot=(i-j-1)+(j-1);
                    while(p<=n&&a[p]>=a[j]-a[i]){
                        p++;cntt--;
                    }
                    //cout<<"!!"<<j<<" "<<i<<" "<<tt<<" "<<tot<<" "<<cnt<<" "<<cntt<<'\n';
                    upd(ans,C(tot,cnt)*base[cntt]%mod);
                }
            }
        }
        ans=(base[n]-ans+mod)%mod;
        cout<<ans<<'\n';
    }
    return 0;
}
