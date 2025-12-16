#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define lop(i, x, y) for (int i = x; i >= y; i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int NR = 5e4 + 5;
int n, Q, a[NR];
int L, R;
ll s[NR];
multiset<ll> st;
void test(){
    cin >> L >> R;
    ull ans = 0;
    st.clear();
    rep(i, 1, n){
        rep(j, i + L - 1, min(n, i + R - 1)){
            st.insert(s[j] - s[i - 1]);
        }
        rep(j, max(1, i - R), i - L){
            st.erase(st.find(s[i - 1] - s[j - 1]));
        }
        ull now = (ull)(i) * (ull)(*st.rbegin());
        ans ^= now;
    }
    cout << ans << endl;
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    rep(i, 1, n){
        cin >> a[i];
        s[i] = s[i - 1] + 1ll * a[i];
    }
    cin >> Q;
    while (Q--){
        test();
    }
    return 0;
}
