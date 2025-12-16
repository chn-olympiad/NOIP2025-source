#include <bits/stdc++.h>

#define rep(i, j, k) for(int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for(int i = (j); i >= (k); --i)
#define int long long
#define ull unsigned long long
#define endl '\n'

using namespace std;

constexpr int N = 1e6 + 7, INF = 0x3f3f3f3f3f3f3f3f;

int a[N], b[N];
int n, m, minn = INF, id = 0, ans = 0;

signed main() {
    freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    multiset<pair<int, int>> st, sta;
    cin >> n >> m;
    rep(i, 1, n) {
        cin >> a[i] >> b[i];
        if(a[i] + b[i] < minn || a[i] + b[i] == minn && a[i] < a[id]) {
            minn = a[i] + b[i];
            id = i;
        }
        st.emplace(make_pair(a[i], i));
        sta.emplace(make_pair(a[i], i));
    }
    int maxx = 0;
    while(!sta.empty()) {
        auto v = *sta.begin();
        if(v.first <= minn / 2 && m >= v.first) {
            m -= v.first, ++ans;
            maxx = max(maxx, v.first);
            st.erase(st.lower_bound(make_pair(v.first, v.second)));
            st.emplace(make_pair(b[v.second], v.second));
        }
        sta.erase(sta.begin());
    }
    ans += m / minn * 2, m %= minn;
    if(minn - m <= maxx) ++ans, m = m + maxx - minn;
    while(1) {
        auto v = st.begin();
        if(m < (*v).first) break;
        m -= (*v).first;
        if((*v).first == a[(*v).second]) st.emplace(make_pair(b[(*v).second], (*v).second));
        else st.emplace(make_pair(a[(*v).second], (*v).second));
        st.erase(v);
    }
    cout << ans << endl;
    return 0;
}
/*
rto Zyj6 orz
rto YY0707 orz
rto Skyler_Yunxi orz
rto nauyng orz
rto huangpintao orz
rto less_than orz
rto greater_than orz
rto AUSG orz
rto Hanson2024 orz
rto JXR_Kalcium orz
rto chjh orz
rto gongruixin orz
*/