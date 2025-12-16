#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long

const int N = 3005;

int n;
int a[N];
int s[N][N], ss[N], f[N][15];
int q,mx[N][N];
int ask(int l, int r) {
    l=max(l,1LL);
    int k = __lg(r - l + 1);
    return max(f[l][k], f[r - (1 << k) + 1][k]);
}

signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++) {
        int sum = 0;
        for (int j = i; j <= n; j++) {
            sum += a[j];
            s[i][j] = sum;
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j + i - 1 <= n; j++){
            ss[j] = s[j][j + i - 1];
            f[j][0] = ss[j];
    }
        for (int j = 1; j <= 12; j++)
            for (int k = 1; k + (1 << j) - 1 <= n; k++)
                f[k][j] = max(f[k][j - 1], f[k + (1 << j - 1)][j - 1]);
        for (int j = 1; j <= n; j++)
            mx[j][i] = ask(j - i + 1,min(j,n-i+1));
    }
    cin >> q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ull res = 0;
        for (int i = 1; i <= n; i++) {
            int ans=-1e18;
            for (int j = l; j <= r;j++)
                ans=max(ans,mx[i][j]);
            res ^= (ull)(i*ans);
        }
        cout<<res<<'\n';
    }
    return 0;
}