#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 7;
int n, m, a[N], ans = 0, ans2 = 0, g, g1, cnt = 0, m1, maxn = 0;
bool flag, flag1, flag2;
struct node{
    int x, y, k, now;
}candy[N];
struct node1{
    int x1, num;
}xx[N];
bool cmp(node a, node b){
    if(a.k != b.k) return a.k < b.k;
    return a.x < b.x;
}

bool cmp1(node1 l, node1 o){
    return l.x1 < o.x1;
 }

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> candy[i].x >> candy[i].y;
        candy[i].k = candy[i].x + candy[i].y;
        xx[i].x1 = candy[i].x;
        candy[i].now = i;
        xx[i].num = i;
    }
    sort(candy + 1, candy + n + 1, cmp);
    sort(xx + 1, xx + n + 1, cmp1);
    ans = m / candy[1].k * 2;
    maxn = ans;
    m %= candy[1].k;
    for(int i = 1; i <= n; i++){
        if(m < xx[i].x1){
            m += candy[1].k;
            ans -= 2;
        }
        m -= xx[i].x1;
        ans++;
        maxn = max(ans, maxn);
    }
    cout << maxn << endl;
    return 0;
}
