# include<bits/stdc++.h>
# define int long long
using namespace std;
const int maxn=5e3+5, mod=998244353;
int c, t, n, m, a[maxn], sum=0;
int fac[maxn], ifn[maxn];
int fpow(int a, int b) {
    if(b==0) return 1;
    if(b==1) return a;
    int t=fpow(a, b/2);
    if(b%2) return t*t%mod*a%mod;
    return t*t%mod;
}
int C(int n, int m) {
    return fac[n]*ifn[m]%mod*ifn[n-m]%mod;
}
// a 0/1
// b 1/2
// c 1
// -> tar
int solve(int a, int b, int tar) {
    if(tar<b) return 0;
    if(tar>b*2+a) return 0;
    return C(a+b, tar-b);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fac[0]=1;
    for(int i=1; i<=maxn-3; i++) fac[i]=fac[i-1]*i%mod;
    ifn[maxn-3]=fpow(fac[maxn-3], mod-2);
    for(int i=maxn-4; i>=0; i--) ifn[i]=ifn[i+1]*(i+1)%mod;
    cin >> c >> t;
    while(t--) {
        cin >> n >> m; sum=0;
        for(int i=1; i<=n; i++) cin >> a[i];
        sort(a+1, a+n+1);
        for(int i=1; i<=n; i++) { // i为取错了的1
            int l=i+1, r=n, ans=i;
            while(l<=r) {
                int mid=(l+r)/2;
                if(a[mid]<a[i]*2) ans=mid, l=mid+1;
                else r=mid-1;
            }
            if(i==ans) continue ;
            for(int j=i+1; j<=ans; j++) {
                int x=j-i-1, y=n-ans, z=ans-j;
                int tar=m-2-z;
                int l=1, r=n, ans2=0;
                while(l<=r) {
                    int mid=(l+r)/2;
                    if(a[mid]<a[j]-a[i]) ans2=mid, l=mid+1;
                    else r=mid-1;
                }
                sum+=solve(x, y, tar)*fpow(2, ans2);
            }
            // j=i-1

        }
        cout << fpow(2, n)-sum << endl;
    }
    return 0;
} /*
0 1
5 3
2 5 8 9 10

*/
