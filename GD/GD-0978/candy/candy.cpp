#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;
#define int long long
const int N = 100010;
struct Node{
    int x, y;
}a[N], b[N];
bool cmp1(Node a, Node b){
    return a.x + a.y < b.x + b.y;
}
bool cmp2(Node a, Node b){
    return a.x < b.x;
}
bool cnt[N];
typedef pair<int, int> pii;
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    cin >> n >> m;
    int mn = 2e9;
    // long long td1 = 0, mn2 = 0;
    for (int i = 1; i <= n; i ++ ) cin >> a[i].x >> a[i].y, b[i] = a[i], mn = min(mn, a[i].x);//, cout << a[i].x << ' ' << a[i].y << '\n';
    sort(a + 1, a + n + 1, cmp1);
    // mn2 = a[1].x + a[1].y;
    sort(b + 1, b + n + 1, cmp2);
    // int td1c = 0;
    // for (int i = 1; i <= n; i ++ ){
    //     if(td1 + a[i].x > mn2) break;
    //     td1 += a[i].x;
    //     td1c ++ ;
    // }
    // long long res = 0;
    // res = m / (a[1].x + a[1].y);
    // m %= (a[1].x + a[1].y);
    // for (int i = 1; i <= n; i ++ ) q.push(b[i].x);
    // long long res = 0;
    // for (int i = 1; i <= n; i ++ ){
    //     int sum = a[i].x + a[i].y;
    //     long long nm = m;
    //     long long ans = nm / (a[i].x + a[i].y);
    //     nm %= (a[i].x + a[i].y);
    //     if(nm > )
    // }
    long long res = 0, pre = 0;
    for (int i = 1; i <= n + 1; i ++ ){
        long long nm = m;
        long long cnt = i - 1;
        if(nm < pre) break;
        nm -= pre;
        cnt += nm / (a[1].x + a[1].y) * 2;
        res = max(res, cnt);
        pre += b[i].x;
        // cout << cnt << '\n';
    }
    cout << res;
    
    // for (int i = 2; i <= n; i ++ )
    //     if(a[i].x <= (a[1].x + a[1].y) / 2) res ++ , m -= a[i].x, swap(a[i].x, a[i].y);
    // // cout << a[1].x + a[1].y << '\n';
    // res += m / (a[1].x + a[1].y) * 2;
    // m %= (a[1].x + a[1].y);
    // cout << res << ' ' << m << ' ' << mn << ' ' << (a[1].x + a[1].y) / 2 << ' ' << a[1].x << '\n';
    // for (int i = 1; i <= n; i ++ ) cout << a[i].x << ' ' << a[i].y << '\n';
    return 0;
}
