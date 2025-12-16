#include<bits/stdc++.h>
#define int long long
#define N 50005
#define T 25
using namespace std;

int n, q, a[N], s[N];

struct SpareTable {
    int f[N][T+1];
    void build() {
        for(int i=1; i<=n; ++i) f[i][0]=s[i];
        for(int i=1; i<=T; ++i)
            for(int j=1, l=1ll<<i; j+l-1<=n; ++j)
                f[j][i]=max(f[j][i-1], f[j+(l>>1)][i-1]);
    }
    int query(int l, int r) {
        if(l>r) return -1e18;
        int k=log2(r-l+1);
        return max(f[l][k], f[r-(1<<k)+1][k]);
    }
} st;

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i=1; i<=n; ++i)
        cin >> a[i], s[i]=s[i-1]+a[i];
    st.build();
    cin >> q;

    while(q--) {
        int l, r;
        cin >> l >> r;
        unsigned long long sum=0;
        for(int i=1; i<=n; ++i) {
            int rsl=-1e18;
            for(int j=max(1ll, i-r+1); j<=i; ++j) {
                rsl=max(rsl, st.query(max(i, j+l-1), min(n, j+r-1))-s[j-1]);
            }
            sum=sum^(1ull*i*1ull*rsl);
        }
        cout << sum << '\n';
    }
    return 0;
}