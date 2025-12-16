#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int x, y;
}a[100005];
bool cmp(node a, node b){
    return a.x + a.y < b.x + b.y;
}
bool cmp1(node a, node b){
    return a.x < b.x;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n, m, ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++)cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1, cmp);
    int xx = a[1].x, yy = a[1].y;
    ans += m / (a[1].x + a[1].y) * 2;
    m %= (a[1].x + a[1].y);
    sort(a + 1, a + n + 1, cmp1);
    int f = 1;
    for(int i = 1; i <= n; i++){
        if(m - a[i].x >= 0){
            ans++;
            m -= a[i].x;
        }
        else{
            if(f){
                if(m + yy - a[i].x >= 0){
                    m = m + yy - a[i].x;
                    f ^= 1;
                    continue;
                }
            }
            else{
                if(m + xx - a[i].x >= 0){
                    m = m + xx - a[i].x;
                    f ^= 1;
                    continue;
                }
            }
            if(m + xx + yy - a[i].x - a[i + 1].x >= 0){
                m = m + xx + yy - a[i].x - a[i + 1].x;
                i++;
            }
            else break;
        }
    }
    cout << ans;
    return 0;
}