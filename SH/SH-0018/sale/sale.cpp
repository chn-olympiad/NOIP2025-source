#include <bits/stdc++.h>
using namespace std;
int c,t,n,m,x,y,a[5010],tt;
unsigned long long cb[5010][5010],pw[5010],ans;
const int k=5000;
const unsigned long long mod=998244353;
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for (int i=0;i<=k;++i) {
        cb[i][0]=1;
        for (int j=1;j<=i;++j) {
            cb[i][j]=cb[i-1][j]+cb[i-1][j-1];
            if (cb[i][j]>=mod) cb[i][j]-=mod;
        }
    }
    pw[0]=1;
    for (int i=1;i<=k;++i) {
        pw[i]=pw[i-1]<<1;
        if (pw[i]>=mod) pw[i]-=mod;
    }
    for (int _=1;_<=t;++_) {
        cin>>n>>m;
        for (int i=1;i<=n;++i) cin>>a[i];
        sort(a+1,a+n+1);
        ans=0;
        for (int i=1;i<n;++i) {
            tt=-1;
            for (int j=i+1;j<=n&&a[j]<2*a[i];++j) {
                while (a[i]+a[tt+1]<a[j]) ++tt;
                x=j-i-1;
                y=n-j;
                if (~tt&&m-y-2>=0&&m-y-2<=x+y) ans=(ans+pw[tt]*cb[x+y][m-y-2])%mod;
            }
        }
        if (pw[n]<ans) cout<<pw[n]-ans+mod<<'\n';
        else cout<<pw[n]-ans<<'\n';
    }
}