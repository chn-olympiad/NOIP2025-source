#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define inf 1000000000000000000ll
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define rep_(i,a,b) for(int i=(a);i<(b);i++)
#define per_(i,a,b) for(int i=(a);i>(b);i--)
#define N 100001
int n,m,mn=inf,a[N],b[N];
void mian(int argt){
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    int t=0,ans=m/mn*2;
    rep(i,1,n){
        t+=a[i];
        ans=max(ans,i+(m-t)/mn*2);
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T=1;
    //cin>>T;
    rep(i,1,T){
        mian(i);
    }
}
