#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=0,ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
const int N=3e3+5;
int n;
int a[N];
int q;
int sum[N];
const int Max=1e18;
int l2[N];
int dp[N][20];
int ask(int l,int r) {
    int len=l2[r-l+1];
    return max(dp[l][len],dp[r-(1<<len)+1][len]);
}
void solve(int l,int r) {
    //cout<<'\n';
    int res=0;
    for(int i=1;i<=n;i++) {
        int ans=-Max;
        for(int j=i-r+1;j<=i;j++) {
            if(j>=1) {
                ans=max(ans,ask(max(i,min(j+l-1,n)),min(j+r-1,n))-sum[j-1]);
            }
        }
        //cout<<ans<<' ';
        res^=(i*ans);
    }
    unsigned long long e=pow(2,64);
    if(res<0) {
        cout<<res+e+1<<'\n';
    }
    else cout<<res<<'\n';
}
signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=2;i<=n;i++) l2[i]=l2[i/2]+1;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sum[i]+=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) dp[i][0]=sum[i];
    for(int i=1;i<=15;i++) {
        for(int j=1;j<=n;j++) {
            int h=1<<i;
            if(j+h-1<=n)
            dp[j][i]=max(dp[j][i-1],dp[j+h/2][i-1]);
        }
    }
    q=read();
    while(q--) {
        int l,r;
        l=read();
        r=read();
        solve(l,r);
    }
    return 0;
}
/*

4
2 4 -5 1
3
1 2
3 4
1 4

*/
