#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5 + 5;
struct node{
    ll x, y;
}a[N];
inline bool cmp(node a, node b){
    return a.x + a.y < b.x + b.y;
}
inline bool cmp2(node a, node b){
    return a.x < b.x;
}
priority_queue<pair<ll, int> > q;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n, m, ans = 0, tot = 0, ans_ans = 0;
    bool flag = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1, cmp);
    ll minn = a[1].x + a[1].y, minn_y = a[1].y, minn_x = a[1].x;
    sort(a + 1, a + n + 1, cmp2);
    ans_ans = (m / minn << 1) + (m % minn >= minn_x);
    for(int i = 1; i <= n; i++){
        ans++, tot += a[i].x;
        if(tot > m) break;
        if(a[i].x == minn_x && a[i].y == minn_y) flag = 1;
        if(flag) ans_ans = max(ans_ans, ans + ((m - tot) / minn << 1) + ((m - tot) % minn >= minn_y));
        else ans_ans = max(ans_ans, ans + ((m - tot) / minn << 1) + ((m - tot) % minn >= minn_x));
    }
    cout << ans_ans;
    return 0;
}
