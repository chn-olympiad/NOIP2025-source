#include<bits/stdc++.h>
#define ll long long
#define f(x,y,z) for(int x=y;x<=z;x++)
#define fw(x,y,z) for(int x=y;x>=z;x--)
using namespace std;
const int N=1e5+5,M=1e5+5;
int n;
ll m,ans=-1;
ll w[N][2],dp[M];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    f(i,1,n){
        ll x,y;
        cin>>x>>y;
        w[i][0]=x;
        w[i][1]=x+y;
    }
    f(i,1,n)
        f(j,w[i][1],m)
            dp[j]=max(dp[j],dp[j-w[i][1]]+2);
    f(i,1,n)
        fw(j,m,w[i][0])
            dp[j]=max(dp[j],dp[j-w[i][0]]+1);
    f(i,1,m) ans=max(ans,dp[i]);
    cout<<ans<<endl;
    return 0;
}