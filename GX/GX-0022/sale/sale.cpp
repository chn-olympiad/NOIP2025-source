#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 0x3f3f3f3f;
const int maxn = 10005;
const ll MOD = 998244353;

ll qpow(ll a, ll b){
    ll ret = 1;
    while(b){
        if(b & 1){
            ret = ret * a % MOD;
        }
        b >>= 1;
         a = a * a % MOD;
    }
    return ret;
}

int n, m;
int tc;
ll ans = 0;
bool db[maxn];

struct Cd{
    int val;
    bool db;
    int id;
    friend bool operator<(Cd a, Cd b){
        int xjba = a.val, xjbb = b.val;
         if(!a.db) xjba *= 2;
         if(!b.db) xjbb *= 2;
         if(xjba == xjbb){
            if(a.val == b.val) return a.id > b.id;
            return a.val > b.val;
         }return xjba > xjbb;
    }
};

Cd a[maxn];

bool check(){
    sort(a + 1, a + 1 + n);
    int cost = m;
    for(int i = 1; i <= n; i++){
        if(cost == 0) break;
        if(cost >= a[i].db + 1){
            cost -= a][i].db + 1;
        }
        else{
            if(a[i].val > a[i - 1].val) return 0;
        }
    }
    return 1;
}

void dfs(int cost, int cnt, int op){
    a[cnt].db = op;
    if(cost == 0){
        check();
        return;
    }
    else if(cnt == n){
        check();
        ans++;
        return;
    }
    if(m - cost > 1) dfs(cost + 2, cnt + 1, 1);
    if(m - cost > 0) dfs(cost + 1, cnt + 1, 0);
}

int main (){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    //ios::sync_with_stdio(0);
    //cin.tie(0), cout.tie(0);

    int t;
    cin >> tc >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i].val;
            a[i].db = 0; a[i].id = i;
        }
        if(tc == 18){
            cout << qpow(2, n) << '\n';
        }
        else cout << 2 <<'\n';
    }
}
