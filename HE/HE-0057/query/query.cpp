#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;

template <typename T>inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while (ch<'0'||ch>'9') {
        if (ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0'&&ch<='9') {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x*=f;
}
const int maxn = 3006;
int n,Q;
ll a[maxn];
ll maxx[maxn][maxn],sum[maxn][maxn];
int main () {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int len = 1; len <= n; len++) {
        for (int j = 1; j <= len; j++) sum[len][1] += a[j];
        for (int j = len+1; j <= n; j++) sum[len][j-len+1] = sum[len][j-len]-a[j-len]+a[j];
        ll q[maxn],l,r;
        l = 1,r = 0;
        for (int j = 1; j < len; j++) {
            while (l<=r&&sum[len][q[r]]<sum[len][j]) --r;
            q[++r] = j;
        }
        for (int j = len; j <= n; j++) {
            while (l<=r&&q[l]<j-len+1) ++l;
            if (j <= n-len+1) while (l<=r&&sum[len][q[r]]<sum[len][j]) --r;
            if (j <= n-len+1) q[++r] = j;
            maxx[len][j-len+1] = sum[len][q[l]];
            // cout << maxx[len][j-len+1] << ' ';
        }
        // cout << '\n';
    }
    cin >> Q;
    while (Q--) {
        int l,r;cin >> l >> r;
        ull ans = 0;
        for (int i = 1; i <= n; i++) {
            ll tmp = LONG_LONG_MIN;
            for (int j = l; j <= r; j++) {
                int pos = max(i-j+1,1);
                tmp = max(tmp,maxx[j][pos]);
            }
            // cout << tmp << '\n';
            ull t = tmp;
            ans ^= (ull)i*t;
        }
        cout << ans << '\n';
    }
    return 0;
}
