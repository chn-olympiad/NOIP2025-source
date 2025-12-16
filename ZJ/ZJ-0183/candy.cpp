#include<bits/stdc++.h>
#define pii pair<int, int>
#define int long long
using namespace std;
const int N = 1e5 + 10, M = 1e4 + 10;
int n, m, a[N], b[N], f[1010][M], ans;
int res, minn = 0x3f3f3f3f3f3f3f3f, pos = 0, lst = 2;
priority_queue<pii, vector<pii>,  greater<pii> > q;
signed main(){
    // freopen("example/candy7.in", "r", stdin);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    if(n <= 1000 && m <= 10000){
        for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        memset(f, -0x3f, sizeof f);
        f[0][0] = 0;
        for(int i = 1; i <= n; i++){
            for(int j = 0; j <= m; j++){
                for(int k = 0; (k + 1) / 2 * a[i] + k / 2 * b[i] <= j; k++){
                    f[i][j] = max(f[i][j], f[i - 1][j - (k + 1) / 2 * a[i] - k / 2 * b[i]] + k);
                }
            }
        }
        for(int i = 0; i <= m; i++) ans = max(ans, f[n][i]);
        cout << ans << endl;
        return 0;
    }
    for(int i = 1; i <= n; i++){
        cin >> a[i] >> b[i];
        if(minn > a[i] + b[i]) minn = a[i] + b[i], pos = i;
    }
    res = 2 * (m / minn), m %= minn;
    if(m >= a[pos]) m -= a[pos], lst = 1, res++;
    for(int i = 1; i <= n; i++) if(i != pos) q.push({a[i], b[i]});
    while(!q.empty()){
        pii now = q.top();
        q.pop();
        if(now.first > m){
            if(lst == 2){ if(res && b[pos] > now.first){q.push(now), m += b[pos], res--, lst = 1; continue;}}
            else{ if(res && a[pos] > now.first){q.push(now), m += a[pos], res--, lst = 2; continue;}}
            break;
        }
        m -= now.first, ans++;
        q.push({now.second, now.first});
    }
    cout << ans + res << endl;
    return 0;
}