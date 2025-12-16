#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 2e5 + 1;

int n, m, res, s[MAXN];
struct node {
    int x, y;
}a[MAXN];
bool cmp(node a, node b) {
    return a.x < b.x;
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
    }
    sort(a + 1, a + n + 1, cmp);
    for(int i = 1; i <= n; i++) {
        s[i] = s[i - 1] + a[i].x;
    }
    int id = 1;
    for(int i = 1; i <= n; i++) {
        if(a[id].x + a[id].y > a[i].x + a[i].y) {
            id = i;
        }
    }
    for(int i = 0; i <= n; i++) {
        int sum = s[i], k = a[id].x + a[id].y;
        res = max(res, (m - sum) / k * 2 + i);
    }
    for(int i = 1; i <= n; i++) {
        int tmp = m / (a[i].x + a[i].y), c = m - tmp * (a[i].x + a[i].y), ans = 0;
        for(int j = 0; j <= tmp; j++) {
            res = max(res, j * 2 + (upper_bound(s + 1, s + n + 1, m - j * (a[i].x + a[i].y)) - s - 1));
        }
        ans += tmp * 2;
        ans += (upper_bound(s + 1, s + n + 1, c) - s - 1);
        res = max(res, ans);
    }
    cout << res;
    return 0;
}

























//luogu uid:736746 name:bananamilktea，关注主播谢谢喵（不支持壶关）
//友情链接：
//name：前面忘了后面忘了 邦邦教教主
//name：忘了 陨星教教主
//name：忘了 芒果教教主
//name：bananamilktea 杨威教教主（没错你只能加入我的教派）


//
//我们信仰战神yyb！(luogu name: yangyibo & transitory)，我们的敌人是芒果教，因为它是邪教！！11