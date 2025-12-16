#include<bits/stdc++.h>
#define MOD 998244353
#define int long long
#define REP(i,a,n) for(int i=a;i<(int)(n);++i)
#define pb push_back
#define pii pair<int,int>
#define all(v) v.begin(),v.end()
using namespace std;
int qpow(int a,int b,int m=MOD){
    int res=1;
    while(b)res=b&1? res*a%MOD:res,a=a*a%MOD,b>>=1;
    return res;
}
int fac[200005],inv[200005];
void init(int n){
    fac[0]=inv[0]=1;
    REP(i,1,n+1)fac[i]=fac[i-1]*i%MOD;
    inv[n]=qpow(fac[n],MOD-2);
    for(int i=n-1;i>=1;--i)inv[i]=inv[i+1]*(i+1)%MOD;
}
int binom(int x,int y){
    return x<y||y<0? 0:fac[x]*inv[y]%MOD*inv[x-y]%MOD;
}
int read(){
    int res=0;char c=getchar_unlocked();
    while(c<48||c>57)c=getchar_unlocked();
    do res=(res<<1)+(res<<3)+(c^48),c=getchar_unlocked();while(c>=48&&c<=57);
    return res;
}
int n,m;
void Main(){
    cin>>n>>m;
    int mn=m+1;
    vector<int>a;
    REP(i,0,n){
        int x,y;
        cin>>x>>y;
        y+=x;a.pb(x);
        mn=min(mn,y);
    }
    int ans=0,sum=0;
    sort(all(a));
    REP(i,0,n+1){
        if(i)sum+=a[i-1];
        if(sum<=m)ans=max(ans,(m-sum)/mn*2+i);
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);ios::sync_with_stdio(0);
    int tc=1;
    while(tc--)Main();
    return 0;
}