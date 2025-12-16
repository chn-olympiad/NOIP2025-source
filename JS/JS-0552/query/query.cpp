#include<bits/stdc++.h>
using namespace std;
#define rd(i,n) for(int i=0;i<n;i++)
#define rp(i,n) for(int i=1;i<=n;i++)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=b;i>=a;i--)
#define vt vector
#define pb push_back
typedef long long ll;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef unsigned long long ull;
const int N=50005;
const int M=3005;
ll n,q,a[N],L[N],R[N],s[N],res[N];
ll ans[M][M],qt[N],hd,ed;
ull totans[3005];
inline void brutesolve(){
    rep(d,1,n){
        rep(i,1,n-d+1)res[i]=s[i+d-1]-s[i-1];
        hd=1,ed=0;
        rep(i,1,n){
            while(hd<=ed&&res[qt[ed]]<=res[i])ed--;
            qt[++ed]=i;
            while(hd<=ed&&qt[hd]<=i-d)hd++;
            ans[i][d]=res[qt[hd]];
        }
    }
    rp(_,q){
        unsigned long long curans=0;
        rep(i,1,n){
            ll mx=-1e18;
            rep(j,L[_],R[_]){
                mx=max(mx,ans[i][j]);
            }
            ull cmx=mx;
            curans^=cmx*i;
        }
        cout<<curans<<'\n';
    }
}
vt<int>vq[50005];
inline void subA(){
    rp(i,q)vq[L[i]].pb(i);
    rep(d,1,n)if(vq[d].size()){
        rep(i,1,n-d+1)res[i]=s[i+d-1]-s[i-1];
        hd=1,ed=0;
        rep(i,1,n){
            while(hd<=ed&&res[qt[ed]]<=res[i])ed--;
            qt[++ed]=i;
            while(hd<=ed&&qt[hd]<=i-d)hd++;
            int cur=res[qt[hd]];
            for(auto j:vq[d]){
                totans[j]^=(ull)cur*(ull)i;
            }
        }
    }
    rp(i,q){
        cout<<totans[i]<<'\n';
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    rp(i,n)cin>>a[i];
    rp(i,n)s[i]=s[i-1]+a[i];
    cin>>q;
    rp(i,q)cin>>L[i]>>R[i];
    if(n<=3000&&q<=50)brutesolve();
    else subA();

    return 0;
}
// g++ query.cpp -o query -O2 -std=c++14 -static