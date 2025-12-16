#include <bits/stdc++.h>
#define int long long
#define rep(i, n) for(int i = 1; i <= n; i++)
using namespace std;
const int N = 2e5 + 10, INF = 9e18, mod = 2e9 + 7;
struct candy{
    int x, y;
    int sum;
    int flag;
}a[N];
int n, m;
bool cmp(candy a, candy b){
    return a.x < b.x;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    int msum = INF;

    rep(i, n){
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x + a[i].y;
        a[i].flag = 0;
        msum = min(msum, a[i].sum);
    }
    sort(a + 1, a + n + 1, cmp);
    int ans(0);
    int sumx(0);
    for(int i = 0; i <= n; i++){
        int cnt(0), tmp = m;
        sumx += a[i].x;
        cnt += i;
        tmp -= sumx;
        cnt += tmp / msum * 2;
        tmp %= msum;
        for(int j = i + 1; j <= n; j++){
            if(tmp - a[j].x >= 0) tmp -= a[j].x, cnt++;
            else break;
        }
        ans = max(ans, cnt);
    }
    cout << ans;

    return 0;
}
