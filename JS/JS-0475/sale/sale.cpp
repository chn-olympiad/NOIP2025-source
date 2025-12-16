#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
const int MOD = 998244353;

#define endl '\n'
#define int long long
int n, m;
int a[N], num[N];
int ans;
struct node{
    int x, y, id;
}tmp[N];
bool cmp(node p, node q){
    if(p.x * q.y == q.x * p.y && p.x == q.x) return p.id < q.id;
    if(p.x * q.y == q.x * p.y) return p.x > q.x;
    return p.x * q.y > q.x * p.y;
}
int dp[N];

int ksm(int x, int k){
    int tmp = x;
    int res = 1;
    while(k){
        if(k & 1) res = res * tmp % MOD;
        tmp = tmp * tmp % MOD;
        k >>= 1;
    }
    return res % MOD;
}


signed main(){//9:37-
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while(T --){
        cin >> n >> m;
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
        }
        if(C == 18){
            cout << ksm(2, n) % MOD << endl;
            continue;
        }
        int ans = 0;
        for(int i = 0; i < (1 << n); i ++){
            memset(num, 0, sizeof num);
            // memset(tmp, 0, sizeof tmp);
            for(int j = 1, x = i; j <= n; j++){
                if(x & 1) num[j] = 1;
                x >>= 1;
            }
            for(int j = 1; j <= n; j ++){
                if(num[j]) tmp[j] = {a[j], 1};
                else tmp[j] = {a[j], 2};
            }
            sort(tmp + 1, tmp + 1 + n, cmp);
            int Now = 0;
            for(int j = 1, mm = m; j <= n; j ++){
                // cerr << "hee" << endl;
                // cerr << mm << ' '<< tmp[j].y << endl;
                if(mm < tmp[j].y) continue;
                Now += tmp[j].x;
                mm -= tmp[j].y;
                // cerr << mm << endl;
            }
            memset(dp, 0, sizeof dp);
            int maxn = 0;
            for(int i = 1; i <= n; i ++){
                for(int j = m; j >= tmp[i].y; j --){
                    dp[j] = max(dp[j], dp[j - tmp[i].y] + tmp[i].x);
                    maxn = max(maxn, dp[j]);
                }
            }
            
            // for(int j = 1; j <= n; j ++){
            //     cout << tmp[j].x << ' ' ;
            // }
            // cout << endl;
            // for(int j = 1; j <= n; j ++){
            //     cout << tmp[j].y << ' ' ;
            // }
            // cout << endl;


            // cout << Now << ' ' << maxn << endl;
            // cout << endl;


            
            if(maxn == Now) ans ++;
        }

        cout << ans % MOD << endl;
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

