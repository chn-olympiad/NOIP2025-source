#include<bits/stdc++.h>
#define pb push_baxk()
#define pii pair<int, int>
#define fi first
#define se second
#define ll long long
using namespace std;

const int maxn = 1e4 + 5;
const int maxm = 1e4 + 5;
const int mod = 998244353;
int c[maxn][maxn], n, m, a[maxn], nxt[maxm], las[maxm], tot, pw[maxn], p[maxn][3], tt[maxm], tt1;
struct node{
    int x, y, i;
}tmp[maxm];

int ad(int x, int y){return x + y >= mod ? x + y - mod : x + y;}
void Add(int &x, int y){((x += y) >= mod) && (x -= mod);}

void init(){
    int N =10000;
    for(int i = 0; i <= N; i++){
        c[i][0] = c[i][i] = 1;
        for(int j = 1; j < i; j++) c[i][j] = ad(c[i - 1][j], c[i - 1][j - 1]);
    }
    pw[0] = 1; for(int i = 1; i <= N; i++) pw[i] = 2ll * pw[i - 1] % mod;
}

void solve(){
    cin >> n >> m;
    tot = 0;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        tmp[++tot] = {a[i], 1, i};
        tmp[++tot] = {a[i], 2, i};
    }
    if(m == 1){
        cout << pw[n] << '\n';
        return ;
    }
    m -= 2;
    sort(tmp + 1, tmp + tot + 1, [](node x, node y){
        return 1ll * x.x * y.y == 1ll * y.x * x.y ? x.x == y.x ? x.i < y.i : x.x > y.x : 1ll * x.x * y.y > 1ll * y.x * x.y;
    });
    for(int i = 1; i <= tot; i++){
        p[tmp[i].i][tmp[i].y] = i;
    }
    int ans = 0;
    tmp[tot + 1].x = 0;
    for(int i = 1; i <= tot; i++){
        if(tmp[i].y != 1){
            continue;
        }
        for(int j = 1; j <= n; j++){
            tt[j] = 0;
        }
        int cnt[3] = {0}, X = 0;
        for(int j = 1; j <= n; j++){
            if(j == tmp[i].i){
                continue;
            }
            if(p[j][2] < i){
                cnt[2]++;
            }else if(p[j][1] > i){
                cnt[0]++;
            }else{
                cnt[1]++;
            }
        }
        tt1 = 0;
        for(int j = tot; j >= i + 1; j--){
            if(tmp[j].y == 1) tt[++tt1] = tmp[j].x;
        }
        for(int j = i + 1; j <= tot; j++){
            if(tmp[j].i == tmp[i].i){
                continue;
            }
            if(tmp[j].y == 1){
                cnt[0]--;
                continue;
            }
            if(p[tmp[j].i][1] < i){
                cnt[1]--;
            }
            while(tt1 && tt[tt1] + tmp[i].x >= tmp[j].x){
                tt1--;
            }
            if(tmp[i].x < tmp[j].x && m >= X + cnt[2]) Add(ans, 1ll * c[cnt[1] + cnt[2]][m - X - cnt[2]] * pw[tt1] % mod);
            if(p[tmp[j].i][1] < i){
                cnt[2]++;
            }else{
                X += 2;
            }
        }
    }
    cout << (pw[n] - ans + mod) % mod << '\n';
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    init();
    int t, c; cin >> c >> t; while(t--) solve();

    return 0;
}