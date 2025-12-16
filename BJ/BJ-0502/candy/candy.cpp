#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <queue>
#define ll long long

using namespace std;

const int NR = 1e5 + 10;
ll a[NR], b[NR];

priority_queue<pair<ll, int>, vector<pair<ll, int> >, greater<pair<ll, int> > > q;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    ll m;
    scanf("%d%lld", &n, &m);
    ll mn0 = 1;
    for(int i = 1; i <= n; i++) {
        scanf("%lld%lld", &a[i], &b[i]);
        if(a[i] + b[i] < a[mn0] + b[mn0]) {
            mn0 = i;
        }
        q.push({a[i], i});
    }
    //puts("!");
    ll ans = 0;
    ll tmp = a[mn0] + b[mn0];
    ll sum = 0, cnt = 0;
    while(true) {
        //printf("! %d %d\n", sum, cnt);
        ll tan = 0;
        if(sum > m) break;
        tan += cnt;
        tan += (m - sum) / tmp * 2;
        ans = max(ans, tan);
        if(q.empty()) break;
        sum += q.top().first;
        cnt++;
        q.pop();
    }
    printf("%lld", ans);
    return 0;
}
