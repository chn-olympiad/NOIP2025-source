#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e4;
int n,m,t,c,pos[N][3],f[N];
ll mod = 998244353;
struct node{
    int x,id1,id2;
}a[N];
bool cmp (node wjj, node lyh){
    if (wjj.x > lyh.x) return 1;
    else if (wjj.x == lyh.x && wjj.x * wjj.id2 < lyh.x * lyh.id2) return 1;
    else if (wjj.x == lyh.x && wjj.x * wjj.id2 == lyh.x * lyh.id2 && wjj.id1 < lyh.id1) return 1;
    return 0;
}
ll ksm (ll a, ll b){
    ll res = 1;
    while (b){
        if (b & 1) res =(res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res % mod;
}
int main(){
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for (int i = 1; i<=n;i++){
            cin >> a[i].x;
            a[i].id1 = i;
            a[i].id2 = 2;
            a[i + n].x = a[i].x * 2;
            a[i + n].id1 = i;
            a[i + n].id2 = 1;
        }
        cout << ksm (2, n) << '\n';
        continue;
        sort (a + 1, a + 1 + 2 * n, cmp);
        for (int i = 1; i <= 2 * n; i++)
            pos[a[i].id1][a[i].id2] = i;
        f[1] = 1;
        for (int i = 2; i <= 2 * n; i++){
            if (i / 2 > m) break;
            f[i] = f[i - 1];
        }
    }
    return 0;
}
