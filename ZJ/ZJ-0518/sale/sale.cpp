# include<bits/stdc++.h>
using namespace std;
# define int long long
# define rep(i,a,b) for(int i = a; i <= b; i++)

const int mod = 998244353;

int qpow(int a, int b){
    int res = 1, base = a;
    while(b){
        if (b&1) res = res * base % mod;
        base = base * base % mod;
        b>>=1;
    }
    return res;
}

void solve(){
    int n, m; cin >> n >>m;
    int ans = qpow(2,n);
    vector<int> a(n);
    rep(i,0,n-1) cin >>a[i];
    sort(a.begin(), a.end());
    int cnt = 0;
    rep(i,1,n-1){
        if (a[i] < (a[i-1] * 2) )cnt = (cnt + 1) % mod;
    }
    cout << ans << '\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c, T; cin >> c >> T;
    while(T--){
        solve();
    }
    return 0;
}
