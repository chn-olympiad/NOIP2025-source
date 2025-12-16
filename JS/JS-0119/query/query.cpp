#include <bits/stdc++.h>
#define int long long

using namespace std;
int n, st[50000][30], a[50000], t;
__int128 mod = 1;

int query(int l, int r){
    int len = (r-l+1);
    int lg = (int)log2(len);
    int ans = st[l][lg];
    for(int i = (l + (1 << lg)); i <= r; i++){
        ans += a[i];
    }
    return ans;
}

void print(__int128 a){
    vector<int> vi;
    __int128 bit;
    int k;
    while(a > 0){
        bit = a % 10;
        k = bit;
        vi.push_back(k);
        a = a/10;
    }
    reverse(vi.begin(), vi.end());
    for(auto i : vi){
        cout << i << "";
    }
    cout << endl;
}

void solve(){
    int l, r;
    cin >> l >> r;
    __int128 res = 0;
    __int128 bit;
    int sh;
    for(int i = 1; i <= n; i++){
        int maxn = LONG_LONG_MIN;
        for(int len = l; len <= r; len++){
            for(int j = max((int)1, i - len + 1); j <= min(i, n-len+1); j++){
                // cout << j << " " << j + len - 1 << endl;
                maxn = max(maxn, query(j, j + len - 1));
            }
        }
        __int128 cur = ((i * maxn) + mod) % mod;
        res = res ^ cur;
    }
    print(res);
}

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    for(int i = 1; i <= 64; i++){
        mod *= 2;
    }
    // cout << (mod-3 > 0) << endl;
    cin >> n;
    for(int i = 1; i <= n; i++)cin >> a[i];
    for(int i = 1; i <= n; i++){
        st[i][0] = a[i];
    }
    for(int j = 1; j <= (int)log2(n); j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++){
            st[i][j] = st[i][j-1];
            for(int k = (i + (1<<(j-1))); k <= i + (1 << j) - 1; k++){
                st[i][j] += a[k];
            }
        }
    }
    // cout << query(2, 3) << endl;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}