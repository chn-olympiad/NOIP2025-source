#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
struct node{
    ll v1, v2, now, id;
    void in(int i) {
        cin >> v1 >> v2;
        id = i;
        now = v1;
    }
}candy[N];
int n;
ll m, ans;
bool cmp(node a, node b) {
    return (a.v1 + a.v2) < (b.v1 + b.v2);
}
bool cmp2(node a, node b) {
    return a.now < b.now;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 0;i < n;i ++) {
        candy[i].in(i);
    }
    sort(candy, candy + n, cmp);
    int tid = candy[0].id;
    ll tmp = (candy[0].v1 + candy[0].v2) / 2;
    sort(candy, candy + n, cmp2);
    for(int i = 0;i < n;i ++) {
        if(candy[i].now <= tmp && m >= candy[i].now) {
            ans ++;
            m -= candy[i].now;
            candy[i].now = candy[i].v2;
        }
    }
    sort(candy, candy + n, cmp);
    ll r = m / (candy[0].v1 + candy[0].v2), k = candy[0].v1 + candy[0].v2, now = candy[0].v1 + candy[0].v2 - candy[0].now;
    candy[0].now = now;
    sort(candy, candy + n, cmp2);
    ll best = ans;
    ll tmp_m = m - r * k;
    best += r * 2;
    for(int j = 0;j < n;j ++) {
        if(candy[j].now <= tmp_m) {
            best ++;
            tmp_m -= candy[j].now;
        }else {
            break;
        }
    }
    ans += r * 2 - 1;
    m -= r * k + now;
    for(int j = 0;j < n;j ++) {
        if(candy[j].now <= m) {
            ans ++;
            m -= candy[j].now;
        }else {
            break;
        }
    }
    cout << max(ans, best);
    return 0;
}
