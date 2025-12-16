#include<bits/stdc++.h>
#define int long long

using namespace std;

const int Maxn = 1e5 + 5;

int n, m, ans;
struct node{
    int x, y;
}a[Maxn];

bool cmp(node a, node b){
    return a.x + a.y < b.x + b.y;
}
bool cmp2(node a, node b){
    return a.x < b.x;
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n;i ++) cin >> a[i].x >> a[i].y;
    sort(a + 1, a + 1 + n, cmp);

    int cnt = m / (a[1].x + a[1].y);
    ans = cnt * 2;
    m -= cnt * (a[1].x + a[1].y);
    int tmp = a[1].x + a[1].y, tmpy = a[1].y;

    sort(a + 1, a + 1 + n, cmp2);

    bool flag = false;
    for(int i = 1; i <= n;){
        if(a[i].x <= m){
            ans ++;
            m -= a[i].x;
            i ++;
            continue;
        }
        if(i <= n - 1 && a[i].x + a[i + 1].x <= m + tmp){
            m = m + tmp - a[i].x - a[i + 1].x;
            i += 2;
            continue;
        }
        if(!flag && a[i].x <= m + tmpy){
            flag = true;
            m = m + tmpy - a[i].x;
            i ++;
            continue;
        }
        i ++;
    }

    cout << ans << '\n';
    return 0;
}
