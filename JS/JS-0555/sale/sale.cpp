// This is my last noip.
// I will miss you.
// nzhtl1477, help me one more time.
// God bless Antarctica!
// !noip@Nov29,2025:dream

/*
false code, never mind
xie bu wan
*/






















































#include <bits/stdc++.h>
using namespace std;
using LL=long long;
constexpr int N(10000),b6e0{998244353};
LL a[N+5];
LL f[N+5],g[N+5],tw[N+5];
LL qp(LL a,int n=b6e0-2) {
    LL w{1};
    while (n) {
        if (n&1) w=w*a%b6e0;
        a=a*a%b6e0;n>>=1;
    }
    return w;
}
LL C(int n,int m) {
    return n>=m&&n>=0&&m>=0?f[n]*g[m]%b6e0*g[n-m]%b6e0:0;
}
LL v(int x) {
    return x>0?a[x]:a[-x]/2;
}
int main() {
    // freopen("_sale/sale7.in","r",stdin);
    // freopen("_sale/sale7.out","w",stdout);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,t;cin>>c>>t;
    while (t--) {
        int n,m;cin>>n>>m;
        for (int i{1};i<=n;++i) cin>>a[i],a[i]*=2;
        if (n==1) {
            cout<<m<<"\n";
            continue;
        }
        f[0]=tw[0]=1;
        for (int i{1};i<=n;++i) f[i]=f[i-1]*i%b6e0,tw[i]=tw[i-1]*2%b6e0;
        g[n]=qp(f[n]);
        for (int i{n};i>=1;--i) g[i-1]=g[i]*i%b6e0;
        sort(a+1,a+1+n);
        reverse(a+1,a+1+n);
        LL ans{0};
        a[n+1]=0;
        for (int i{1};i<=n;++i) {
            int l{0},r{0};
            for (int j{1};j<i;++j)
                if (a[j]/2>=a[i]) l=r=j;
                else break;
            LL k{tw[max(0,n-(i+1))]},res{0};
            for (int j{i+1};j<=n+1;++j) {
                while (r+1<i&&a[r+1]>a[i]+a[j]) ++r;
                res+=(C(i-1,m-l-2)-C(i-1-r+l,m-2-r));
            }
            ans=(ans+res%b6e0*k)%b6e0;
        }
        // for (int i{1};i<=n;++i) {
        //     int l{n};r{}
        //     for (int j{1};j<i;++j)
        //         if (a[j]/2>=a[i]) l=r=j;
        //         else break;
        //     LL k{tw[max(0,n-(i+1))]},res{0};
        //     for (int j{i+1};j<=n+1;++j) {
        //         while (r+1<i&&a[r+1]>a[i]+a[j]) ++r;
        //         res+=(C(i-1,m-l-2)-C(i-1-r+l,m-2-r));
        //     }
        //     ans=(ans+res%b6e0*k)%b6e0;
        // }
        ans=(tw[n]-ans)%b6e0;
        cout<<(ans+b6e0)%b6e0<<"\n";
    }
    return 0;
}
/*
0 1
5 8
141984342 209310020 209310020 351294362 418620040
*/