#include<iostream>
using namespace std;
#define int long long
const int N = 5e4 + 5;
__int128 mod = 1;

int n,q,a[N],s[N],num[N];

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    for(int i=1;i<=n;i++) cin >> a[i], s[i] = s[i-1] + a[i];
    for(int i=1;i<=64;i++) mod = mod * 2;
    cin >> q;
    while(q--)
    {
        int l, r; cin >> l >> r;
        for(int i=1;i<=n;i++) num[i] = -9e18;
        for(int i=1;i<=n;i++)
            for(int j=i+l-1;j<=i+r-1;j++)
                for(int k=i;k<=j;k++)
                    num[k] = max(num[k],s[j]-s[i-1]);
        // for(int i=1;i<=n;i++) cout << i << " " << num[i] << '\n';
        __int128 ans = 0;
        for(int i=1;i<=n;i++)
            ans = (ans ^ (((__int128)num[i] * i + mod) % mod));
        string s = "";
        while(ans) {s = (char)(ans % 10 + '0') + s; ans /= 10;}
        cout << s << '\n';
    }
    return 0;
}
