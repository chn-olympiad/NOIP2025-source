#include<bits/stdc++.h>
#define al(x) array<ll,x>
using namespace std;

typedef long long ll;
const ll MOD=998244353;
const ll N=5005,M=1e4+5;

int c,T,n,m;
ll ans;
ll a[N],w[N],pw[N]={1};

int idx[N],top[2];
ll sum[N][2];

ll inv[N],fact[N],invfact[N];

void init(int x){
    fact[0]=invfact[0]=1;
    fact[1]=invfact[1]=inv[1]=1;
    for(int i=2;i<=x;i++){
        inv[i]=inv[MOD%i]*(MOD-MOD/i)%MOD;
        fact[i]=fact[i-1]*i%MOD;
        invfact[i]=invfact[i-1]*inv[i]%MOD;
    }
}

ll C(ll n,ll m){
    if(n<0||n<m) return 0;
    return fact[n]*invfact[m]%MOD*invfact[n-m]%MOD;
}

bool cmp(int x,int y){
    if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
    return a[x]>a[y];
}

void solve1(){
    ll tmp,res1,res2;
    for(int s=0;s<1<<n;s++){
        tmp=m,res1=0,res2=0;
        top[0]=top[1]=0;
        for(int i=1;i<=n;i++){
            w[i]=(s>>i-1&1)+1;
            if(w[i]==1) sum[++top[0]][0]=a[i];
            else sum[++top[1]][1]=a[i];
        }
        for(int i=1;i<=top[0];i++) sum[i][0]+=sum[i-1][0];
        for(int i=1;i<=top[1];i++) sum[i][1]+=sum[i-1][1];
        for(int i=0;i<=m;i++) res2=max(res2,sum[min(i,top[0])][0]+sum[min((m-i)/2,top[1])][1]);
        for(int i=1;i<=top[0];i++) sum[i][0]=0;
        for(int i=1;i<=top[1];i++) sum[i][1]=0;
        sort(idx+1,idx+n+1,cmp);
        for(int i=1;i<=n;i++)
            if(tmp>=w[idx[i]]) tmp-=w[idx[i]],res1+=a[idx[i]];
        if(res1==res2) ans++;
    }
}

void solve2(){
    int pos=1;
    while(a[pos]==a[1]) pos++;
    if(a[pos]<=a[1]/2) ans=pw[n];
    else{
        if(pos-1==1){
            ans=pw[n-1];
        }else{
            ans=(pw[n-pos]-pw[n-pos-1]+MOD)%MOD*pw[pos]%MOD;
            ans+=1;
        }
    }
}

void solve3(){
}

ll solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    iota(idx+1,idx+n+1,1);
    if(c<=5) solve1();
    if((7<=c&&c<=9)||(14<=c&&c<=15)) solve2();
    if((10<=c&&c<=12)||(19<=c&&c<=20)) solve3();
    if(c==16) ans=pw[n];
    if(c==17) ans=pw[n]-(a[1]<a[2]&&2*a[1]>a[2]);
    if(c==18) ans=pw[n];
    if(c==25){
        // ans=0;
        // a[0]=1e18;
        // for(int i=1,p=0;i<=n;i++){
        //     while(a[p+1]>=2*a[i]) p++;
        //     for(int j=0;j<=p;j+=2){
        //         if(2*p+1-j>m) continue;
        //         ans+=C(p,j);
        //     }
        // }
        // ans=(pw[n]-ans%MOD+MOD)%MOD;
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    // freopen("sale2.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(5000);
    for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%MOD;
    cin>>c>>T;
    while(T--) cout<<solve()<<"\n";
}