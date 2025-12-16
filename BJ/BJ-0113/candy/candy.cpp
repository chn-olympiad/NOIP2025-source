#include <bits/stdc++.h>
using namespace std;
int n;
long long m, ans = 0;
struct node{
    int id;
    long long x, y, sum;
    node(){
    }
    node(int _id, long long _x, long long _y, long long _sum){
        id = _id;
        x = _x;
        y = _y;
        sum = _sum;
    }
}a[100005];
inline bool cmp(node a, node b){
    return a.sum < b.sum;
}
inline bool cmp2(node a, node b){
    return a.x < b.x;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
        a[i].id = i;
        a[i].sum = a[i].x + a[i].y;
    }
    sort(a + 1, a + n + 1, cmp);
    long long my = a[1].sum, s = 0;
    sort(a + 1, a + n + 1, cmp2);
    ans = max(ans, (m / my) * 2LL);
    for(int i = 1;i <= n;i++){
        s += a[i].x;
        ans = max(ans, 1LL * i + (1LL * (m - s)/ my)* 2LL);
    }
    cout << ans << "\n";
    return 0;
}
