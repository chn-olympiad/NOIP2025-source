#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x;
}const int N=1e5+7;
int n,m,dp[N],a[N],mi=1e14;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        int x=read();
        mi=min(mi,x+a[i]);
    }sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)dp[i]=dp[i-1]+a[i];
    int ans=0;
    for(int i=0;i<=n;i++){
        int cnt=(m-dp[i])/mi*2+i;
        ans=max(ans,cnt);
    }printf("%lld\n",ans);
    return 0;
}