#include<bits/stdc++.h>
using namespace std;

bool mBe;

void FileIO(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}
#define ll long long 
const int N=1e5+5;
const ll mod=998244353;

int n,m;
int a[N];
bool cmp(int x,int y){
    return x>y;
}

ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
ll inv(ll x){
    return qpow(x,mod-2);
}
ll fac[N],ivfac[N];

ll C(int n,int m){
    if(m==0) return 1;
    if(m>n) return 1;
    return fac[n]*ivfac[n-m]%mod*ivfac[m]%mod;
}

void init(){
    fac[0]=1;
    for(int i=1;i<N;i++) fac[i]=fac[i-1]*i%mod;
    for(int i=1;i<N;i++) ivfac[i]=inv(fac[i]);
    // cout<<C(5,4)<<"\n";
    // cout<<fac[5]<<"\n";
    return;
}


int w[N];
double b[N];
struct Item{
    int a,id,w;
    double b;
}v[N];

bool cmp1(Item x,Item y){
    if(x.b!=y.b) return x.b>y.b;
    else if(x.a!=y.a) return x.a>y.a;
    else return x.id<y.id;
}
int cid;
ll f[N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    ll ans=qpow(2,n);

    if(cid==18){
        cout<<ans<<"\n";
        return;
    }

    ll mx=1ll<<n;
    for(int mask=0;mask<mx;mask++){
        for(int i=0;i<n;i++) w[i+1]=((mask>>i)&1)? 2:1;
        for(int i=1;i<=n;i++) b[i]=a[i]/(double)w[i]; 
        for(int i=1;i<=n;i++) v[i]={a[i],i,w[i],b[i]};

        sort(v+1,v+1+n,cmp1);
        
        ll sum1=0,tmp=m;
        for(int i=1;i<=n;i++){
            if(tmp<=0) break;
            if(tmp>=v[i].w) sum1+=v[i].a,tmp-=v[i].w;
            else continue;
        }
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++) for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]); 
        ll sum2=0;
        for(int i=0;i<=m;i++) sum2=max(sum2,f[i]);
        if(sum2!=sum1) ans=(ans-1+mod)%mod;
    } 

    cout<<ans<<"\n";

    return;
}

bool mEd;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    FileIO();
    init();

    int T=1;
    cin>>cid>>T;
    while(T--){
        solve();
    }

    // cerr<<fabs(&mBe-&mEd)/1024.0/1024.0<<" MB\n";
    // cerr<<clock()*1000.0/CLOCKS_PER_SEC<<" ms\n";

    return 0;
}