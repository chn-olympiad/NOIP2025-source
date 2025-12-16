#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=0,ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
const int mod=998244353;
int c,t;
int n,m;
const int N=5e3+5;
int a[N];
bool checkA() {
    for(int i=2;i<=n;i++) {
        if(a[i]!=a[i-1])
            return false;
    }
    return true;
}
int Pow(int a,int b) {
    if(!b) return 1;
    int t=Pow(a,b>>1);
    return t*t%mod*(b&1?a:1)%mod;
}
struct sub1 {
    int ans;
    int w[30];
    int dp[50];
    pair<int,int>c[30];
    bool check() {
        for(int i=1;i<=n;i++) {
            c[i].first=a[i]*(3-w[i]);
            c[i].second=a[i];
        }
        sort(c+1,c+1+n);
        int res=0;
        int u=m;
        for(int i=n;i>=1;--i) {
            int h=3-c[i].first/c[i].second;
            if(u>=h) {
                u-=h;
                res+=c[i].second;
            }
        }
        //cout<<res<<' ';
        for(int i=1;i<=m;i++) dp[i]=0;
        for(int i=1;i<=n;i++) {
            for(int j=m;j>=1;--j) {
                if(j>=w[i])
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }
        //cout<<dp[m]<<'\n';
        if(dp[m]==res) return true;
        else return false;
    }
    void dfs(int x) {
        if(x==n+1) {
            //for(int i=1;i<=n;i++) {
            //    cout<<w[i]<<' ';
            //}
            //cout<<'\n';
            if(check()) ++ans;
            return ;
        }
        w[x]=1;
        dfs(x+1);
        w[x]=2;
        dfs(x+1);
    }
    void solve() {
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
}sub1;

signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    t=read();
    while(t--) {
        n=read();
        m=read();
        for(int i=1;i<=n;i++) {
            a[i]=read();
        }
        if(checkA()) {
            cout<<Pow(2,n)<<'\n';
        }
        else if(n<=10) {
            sub1.solve();
        }
        else {

        }
    }
    return 0;
}
/*

0 1
3 2
1 3 5

*/
