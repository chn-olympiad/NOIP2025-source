#include <iostream>
#include <vector>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int n, m;
int fa[8010];
int qz[8010];
vector<int> a[8010];
int ans;
struct P {
    int mex, h;
};
P calcmex(int p) {
    P res;
    res.mex = res.h = 0;
    res.h += (1 << qz[p]);
    for(int i = 0; i < a[p].size(); i++) {
        P ret = calcmex(a[p][i]);
        res.h |= ret.h;
        res.mex += ret.mex;
    }
    int t = res.h, me = 0;
    while(t > 0) {
        if(t & 1) me++, t >>= 1;
        else break;
    }
    res.mex += me;
    //cerr << p << ' ' << res.mex << ' ' << res.h << '\n';
    return res;
}
void dfs(int stp) {
    //cerr << stp << ' ' << n << '\n';
    if(stp > n) {
        // for(int i = 1; i <= n; i++) cerr << qz[i] << ' ';
        // cerr << "\n";
        ans = max(ans, calcmex(1).mex);
        return;
    }
    int nm = -1;
    for(int i = 0; i < a[stp].size(); i++) nm = max(nm, qz[a[stp][i]]);
    //cerr << qz[fa[stp]] << '\n';
    for(int i = nm + 1; i < (stp == 1 ? n : qz[fa[stp]]); i++) {
        qz[stp] = i;
        dfs(stp + 1);
        qz[stp] = 0;
    }
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--) {
        for(int i = 1; i <= n; i++) a[i].clear(), a[i].shrink_to_fit();
        cin >> n >> m;
        //cerr << n << ' ' << m << '\n';
        int cnt = 0;
        for(int i = 2; i <= n; i++) {
            //cerr << i << '\n';
            cin >> fa[i];
            a[fa[i]].push_back(i);
            if(fa[i] == fa[i - 1]) cnt++;
        }
        //cerr << "foo\n";
        if(cnt == n - 2) {
            cout << n + 1 << '\n';
            continue;
        }
        ans = 0ll;
        //cerr << "foo" << '\n';
        dfs(1ll);
        //cerr << "oog";
        cout << ans << '\n';
    }
    return 0;
}