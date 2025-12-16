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
int pw[200005];
void init(int n){
    fac[0]=inv[0]=pw[0]=1;
    REP(i,1,n+1)fac[i]=fac[i-1]*i%MOD;
    REP(i,1,n+1)pw[i]=pw[i-1]*2%MOD;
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
int n,q;
int a[100005];
vector<int>qr[100005];
vector<int>ans[100005];
int b[100005],c[100005];
int Q[100005];
void Main(){
    cin>>n;
    REP(i,0,n)cin>>a[i+1],a[i+1]+=a[i];
    cin>>q;
    REP(i,0,q){
        int l,r;
        cin>>l>>r;
        REP(j,l,r+1)qr[j].pb(i);
        ans[i]=vector<int>(n,-1e18);
    }
    REP(i,1,n+1)if(qr[i].size()){
        REP(j,i-1,n)b[j]=a[j+1]-a[j-i+1];
        int f1=0,f2=-1,x=i-1;
        REP(j,0,n){
            int l=j,r=min(j+i-1,n-1);
            while(x<=r){
                while(f1<=f2&&b[Q[f2]]<b[x])--f2;
                Q[++f2]=x;
                ++x;
            }
            while(f1<=f2&&Q[f1]<l)++f1;
            c[j]=b[Q[f1]];
        }
        for(auto id:qr[i]){
            REP(j,0,n)ans[id][j]=max(ans[id][j],c[j]);
        }
    }
    #define ull unsigned long long
    REP(i,0,q){
        ull sum=0;
        REP(j,0,n)sum^=(ull)(ans[i][j])*(j+1);
        cout<<sum<<endl;
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);ios::sync_with_stdio(0);
    int tc=1;
    while(tc--)Main();
    return 0;
}