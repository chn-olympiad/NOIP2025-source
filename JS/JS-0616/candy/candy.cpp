#include <bits/stdc++.h>
#define int long long
#define st first
#define nd second
#define rep(i,a,b) for(int i=a;i<b;i++)
#define REP(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=1000005;
int qpow(int a,int b,int mod){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int n,m,x,y,mn=1e18,a[N],sum[N],ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    rep(i,0,n){
        cin>>x>>y;
        mn=min(mn,x+y);
        a[i]=x;
    }
    sort(a,a+n);
    rep(i,0,n)sum[i+1]=sum[i]+a[i];
    rep(i,0,n+1){
        int cnt=0;
        if(sum[i]<=m)ans=max(ans,i+(m-sum[i])/mn*2);
    }
    cout<<ans;
    return 0;
}
