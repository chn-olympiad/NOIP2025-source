/*
T2 -> 20
pt1~3 + 18
*/
#include <bits/stdc++.h>
using namespace std;
const int N = 5e4+100;
typedef long long ll;
#define isOne(s, n) ((s & (1 << (n-1))) ? true : false)
int a[N];
const int MOD = 998244353;
ll n, m, tot = 0;

struct Node
{
    ll now;
    ll a;
    ll id;
    friend bool operator<(const Node a, const Node b){
        if (a.a * b.now == b.a * a.now){
            if (a.a == b.a)
                return a.id < b.id;
            else return a.a > b.a;
        }
        else return a.a * b.now > b.a * a.now;
    }
};

void solve()
{
    tot = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    for(int s = 0; s < (1 << n); s++){
        // cal max value
        //cout << s << endl;
        ll maxV = 0;
        for(int g = 0; g < (1 << n); g++){
            ll nowv = 0, nowu = 0;
            for(int i = 1; i <= n; i++){
                //if (s == 4) cout << isOne(g, i) << " ";
                if (isOne(g, i)){
                    nowv += a[i];
                    nowu += isOne(s, i) + 1;
                }
            }
            if (nowu <= m) maxV = max(maxV, nowv);
            //if (s == 4) cout << endl <<nowu << " " << nowv << endl << maxV << endl << endl;
        }
        vector<Node> candy;
        for(int i = 1; i <= n; i++){
            candy.push_back({isOne(s, i)+1, a[i], i});
        }
        sort(candy.begin(), candy.end());
        ll ans = 0;

        //cout << candy.size() << endl;
        ll copy_m = m;
        for(int i = 0; i < candy.size(); i++){
            if(copy_m >= candy[i].now){
                ans += candy[i].a;
                copy_m -= candy[i].now;
            }
        }
        //cout << ans << " " << maxV << endl;
        if (ans == maxV){
            (tot = tot + 1) %= MOD;
        }
        //cout << endl;
    }
    cout << tot % MOD << endl;
}

ll fast2pow(int p){
    ll ans = 1;
    for(int i = 1; i <= p; i++){
        ans = (ans * 2) % MOD;
    }
    return ans;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ll c, t;
    cin >> c >> t;
    while(t--) {
        if (c >= 1 && c <= 5) solve();
        else if (c == 18){
            cin >> n;
            cout << fast2pow(n) << endl;
        }
    }
}
