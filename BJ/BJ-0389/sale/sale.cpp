#include<iostream>
#include<algorithm>
using namespace std;
const int mod = 998244353;
int n,m,f[5005],inv[5005],pow2[5005],a[5005];
inline int qpow(int x,int y)
{
    int ans = 1;
    while(y)
    {
        if(y&1) ans = 1ll*ans*x % mod;
        x = 1ll*x*x % mod;
        y >>= 1;
    }
    return ans;
}
inline int C(int x,int y)
{
    if(x > y) return 0;
    return 1ll*f[y]*inv[x]%mod*inv[y-x]%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    f[0] = 1; for(int i = 1;i <= 5000;i++) f[i] = 1ll*f[i-1]*i % mod;
    inv[5000] = qpow(f[5000],mod-2); for(int i = 4999;i >= 0;i--) inv[i] = 1ll*inv[i+1]*(i+1) % mod;
    pow2[0] = 1; for(int i = 1;i <= 5000;i++) pow2[i] = 2ll*pow2[i-1] % mod;
    int c,T; scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i = 1;i <= n;i++) scanf("%d",&a[i]);
        sort(a+1,a+1+n,greater<int>());
        int halfp = 1,bp = 1;
        long long ans = 0;
        for(int i = 1;i <= n;i++)
        {
            while(halfp < n && a[halfp+1] > a[i]/2) halfp++;
            // cout << halfp << endl;
            bp = n+1;
            for(int k = i+1;k <= halfp;k++) // the last 1 (mid)
            {
                if(a[k] == a[i] || m-1-(i-1)-1 < 0) continue;
                while(a[k]+a[bp-1] < a[i]) bp--;
                ans = (ans+1ll*C(m-1-(i-1)-1,k-2)%mod*pow2[n-bp+1]%mod) % mod;
            }
        }
        printf("%lld\n",(pow2[n]-ans+mod)%mod);
    }
    return 0;
}
