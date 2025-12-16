#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define per(i,r,l) for(int i=r;i>=l;--i)
using namespace std;
const int N=5010;
int a[N];
int sum[N];
int v[N][N];
void solve(){
    int n;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q; cin>>q;
    rep(i,1,n){
        int ans=-1e18;
        rep(len,1,n){
            int mx=-1e18;
            rep(l,max(1ll,i-len+1),i){
                int r=l+len-1;
                if(r>n) break;
                mx=max(mx,sum[r]-sum[l-1]);
            }
            v[len][i]=mx;
        }
    }
    rep(T,1,q){
        unsigned long long Ans=0;
        int L,R; cin>>L>>R;
        rep(i,1,n){
            int ans=-1e18;
            rep(len,L,R){
                ans=max(ans,v[len][i]);
            }
            unsigned long long t=i*ans;
            Ans^=t;
        }
        cout<<Ans<<'\n';
    }
    
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // int c;
    int T=1;
    // cin>>c>>T;
    for(;T;--T){
        solve();
    }
    // cout<<clock()-t<<'\n';
    return 0;
}
/*
g++ query.cpp -o query -std=c++14 -O2 -Wall
*/