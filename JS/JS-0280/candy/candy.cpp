#include <bits/stdc++.h>
using namespace std;
#define For(i,a,b)for(int i=a;i<=b;i++)
#define rFor(i,a,b)for(int i=b;i>=a;i--)
#define eFor(i,u)for(int i=h[u];~i;i=ne[i])
#define popcnt __builtin_popcount
#define ctz __builtin_ctz
#define fi first
#define se second
#define pii pair<int,int>
#define dbg(v)cerr<<(v)<<"\n"
#define endl '\n'
#define ms(v,u)memset(v,u,sizeof v)
#define File(name)freopen(#name".in","r",stdin),freopen(#name".out","w",stdout),ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define ll long long
#define int long long
const int N=1e6+5,mod=1e9+7;

void madd(int&a,int b){a=(a+b)%mod;}
void mmul(int&a,int b){a=((ll)a*b)%mod;}
void msub(int&a,int b){a=(a-b)%mod;}
void chkmax(int&a,int b){a=max(a,b);}
void chkmin(int&a,int b){a=min(a,b);}
int lowbit(int u){return 1<<ctz(u);}

int qpow(int a,int b,int m=mod){
    if(b==0)return 1;
    int v=qpow(a,b>>1);v=(ll)v*v%m;
    if(b&1)v=(ll)v*a%m;
    return v;
}
int n,m,x[N],y[N];
int s[N];
void solve(){
    cin>>n>>m;
    For(i,1,n){int a,b;cin>>a>>b;x[i]=a,y[i]=b,s[i]=a+b;}
    sort(s+1,s+n+1);
    sort(x+1,x+1+n);
    int ans=0,sum=0;
    For(i,1,n){
        sum+=x[i];
        if (sum<=m){
            int nm=m-sum;
            ans=max(ans,i+nm/s[1]*2);
        }
    }
    cout<<ans<<endl;
}
signed main(){
    File(candy);
    int c,t=1;
    while(t--)solve();
    return 0;
}