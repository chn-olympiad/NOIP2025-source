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
const int N=5e3+5,mod=1e9+7;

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
int n,a[N],p[N],ans[N];
void solve(){
    cin>>n;
    For(i,1,n)cin>>a[i],p[i]=p[i-1]+a[i];
    int q;cin>>q;
    while(q--){
        int l,r;cin>>l>>r;
        int ans=0;
        For(i,1,n){
            int ma=-1e18;
            For(len,l,r){
                For(j,max(i-len+1,1ll),i){
                    if(j+len-1<=n){
                        ma=max(ma,p[j+len-1]-p[j-1]);
                    }
                }
            }
            ans^=i*ma;
        }
        if(ans<0){
            cout<<(ULLONG_MAX)+ans+1<<endl;
        }else cout<<ans<<endl;
    }
}
signed main(){
    File(query);
    int c,t=1;
    while(t--)solve();
    return 0;
}