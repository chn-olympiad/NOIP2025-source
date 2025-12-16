#include<bits/stdc++.h>
#define TIME clock()*CLOCKS_PER_SEC/1000
#define MEM ((&MED)-(&MBE))/1000
using namespace std;
typedef long long ll;
const int N=5e4+5;
const int mod=998244353;

bool MBE;//-----------------------------------------

int n,m;
ll a[N];

ll qp(ll x,ll k){
    ll res=1;
    while(k){
        if(k&1) res=res*x%mod;
        x=x*x%mod;
        k>>=1;
    }
    return res;
}

bool check1(){
    for(int i=2;i<=n;i++) if(a[i]!=a[1]) return false;
    return true;
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1,greater<ll>());
    if(m==1) return cout<<qp(2,n)<<"\n",void();
    if(check1()) return cout<<qp(2,n)<<"\n",void();
    if(m==2*n-1) return cout<<qp(2,n)<<"\n",void();
    // for(int i=1;i<=n;i++) cout<<a[i]<<" ";
    // cout<<"\n";
    if(m==2){
        int r=1,l=1;
        for(int i=1;i<=n;i++) if(a[i]==a[1]) l=i;
        for(int i=l+1;i<=n;i++)
            if(a[i]*1.0>a[1]*1.0/2) r=i;
        ll ans=0,pos=n;
        for(int i=l+1;i<=r;i++){
            ll cnt=0;
            while(pos>r&&a[pos]+a[i]<a[1]) pos--;
            cnt=n-pos;
            ans=(ans+qp(2,cnt))%mod;
        }
        cout<<(qp(2,n)-ans+mod)%mod<<"\n";
        return;
    }
}

bool MED;//-----------------------------------------

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int _T=1,_C=0;
    cin>>_C>>_T;
    while(_T--) solve();
    return 0;
}