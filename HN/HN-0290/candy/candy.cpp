#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 +5;
bool vis[N];
ll n,m;
struct node1{
    ll x,y;
    int id;
    double z;
}a[N];
struct node2{
    int x,id;
}b[N * 2];
bool cmp (node1 wjj, node1 lyh){
    return wjj.z < lyh.z;
}
bool cmp2 (node2 wjj, node2 lyh){
    return wjj.x < lyh.x;
}
int main(){
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n;i ++){
        cin >> a[i].x >> a[i].y;
        a[i].z = (a[i].x + a[i].y) * 1.0 / 2;
        a[i].id = i;
    }
    sort (a + 1, a + 1 + n, cmp);
    ll minn = a[1].z, mn = a[1].x + a[1].y, mx = a[1].x, my = a[1].y;
    ll sum[2] = {mx, my};
    int cnt = 1;
    for (int i = 1; i <= n; i++){
        b[i].x = a[i].x;
        b[i].id = i;
    }
    sort (b + 1, b + 1 + n, cmp2);
    ll ans = m / mn * 2;
    ll res = m % mn, now = sum[cnt];
    for (int i = 1; i <= n; i++){
        if (i > n) break;
        if(now >= b[i].x){
                res += now - b[i].x;
                cnt ^= 1;
                now = sum[cnt];
                if (now >= a[b[i].id].y){
                    res += now - a[b[i].id].y;
                    cnt ^= 1;
                    now = sum[cnt];
                }
        }
        else if (mn >= b[i].x + b[i + 1].x && i != n){
            res += mn - b[i].x - b[i + 1].x;
            i = i + 1;
        }
    }
    ans += res / mn * 2;
    res %= mn;
    if (now == mx && res >= mx) ans ++;
    else if (now == my && res >= my) ans ++;
    cout << ans;
    return 0;
}
