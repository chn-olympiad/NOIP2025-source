#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
const int MOD = 998244353;

#define endl '\n'
#define int long long
int n, m;
int p[N];
int num[N];
vector<int> g[N];

// bool vis[N];
bool vis[N];

pair<int, int> dfs(int Now, int fa){
    // if(vis[Now]) return make_pair(0, 0);
    vis[Now] = true;
    // cerr << Now << ' ' << fa << endl;
    int res = 0;
    int val = 0;
    bool flag = false;
    int sta = 0;
    for(auto x : g[Now]){
        if(x == fa || vis[x]) continue;
        pair<int, int> p = dfs(x, Now);
        sta |= p.second;
        flag = true;
    }
    if(!flag){
        return make_pair(1, 1 << (num[Now]));
    }
    sta |= (1 << num[Now]);
    for(int i = 0; i < n; i ++){
        if((sta >> i) & 1 == 0){
            res += i;
            // sta |= (1 << i);
            break;
        }
    }
    // cerr << res << endl;
    // cerr << sta << endl;
    return make_pair(res, sta);
}

signed main(){//9:37-
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int C, T;
    cin >> T;
    while(T --){
        cin >> n >> m;
        for(int i = 1; i < n; i ++){
            cin >> p[i];

            g[i].push_back(p[i]);
            g[p[i]].push_back(i);
        }
        for(int i = 1; i <= n; i++){
            num[i] = i - 1;
        }
        int ans = 0;
        // bool vis[N];
        // memset(0, vis, sizeof vis);
        do{
            memset(vis, 0, sizeof vis);
            ans = max(ans, dfs(1, 0).first);
            // for(int i = 1; i <= n; i ++){
            //     cout << num[i] << ' ';
            // }
            // cout << endl;
        }while(next_permutation(num + 1, num + 1 + n));
        cout << ans << endl;
    }

    //20pts
    return 0;
}
/*

ulimit -s 512*1024
ulimit -v 512*1024
-o2 -std=c++14 -Wall

/1024.0/1024.0 MB

duoce yao qingkong!!!!!!!!
bruce first!!!!!!!
think twice, code once.
1ll
build

BE BRAVE, TRY TO FIND EVERYTHING YOU CAN FIND.
da dan zhao gui lv!!!!!!!!!!!!!!!!!!!

(wo bu hui jin mi huo xing wei da shang le ba)

gugugaga



*/

