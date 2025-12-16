#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<ll,ll>;
const int N = 5e4+10;
int a[N];
int s[N];
int st[N][21];
int query(int l, int r) {
    int k = __lg(r-l+1);
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
int k[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    s[0] = 0;
    for (int i = 1; i<= n; i++) {
        cin >> a[i];
        s[i] = s[i-1]+a[i];
    }
    int Q;
    cin >>Q;
    for (int q = 1; q <= Q; q++) {
        int l, r;
        cin >> l >> r;
        ull ans = 0;
        if (l==r) {
            int mx = 0;
            for (int i = l; i <= n; i++) {
                st[i][0] = s[i]-s[i-l];
            }
            for (int j = 1; (1<<j) <= n; j++) {
                for (int i = l; i+(1<<j)-1 <= n; i++) {
                    st[i][j] = max(st[i][j-1], st[i+(1<<(j-1))][j-1]);
                }
            }
            for (int i = 1; i <= n; i++) {
                k[i] = query(max(i, l), min(i+l-1, n));
                ans = ans^k[i];
            }
        }
        cout << ans << endl;
    }
    return 0;
}
