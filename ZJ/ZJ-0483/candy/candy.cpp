#include <bits/stdc++.h>
using namespace std;

#define N 200010

struct node{ long long l, r; };

int n;
long long m;
node s[N], tmp;
long long ans;

long long get(long long x){ return x / (tmp.l + tmp.r) * 2 + (x % (tmp.l + tmp.r) >= tmp.l); }

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
        cin >> s[i].l >> s[i].r;
    sort(s + 1, s + n + 1, [&](node x, node y){return x.l + x.r > y.l + y.r;});
    tmp = s[n--];
    sort(s + 1, s + n + 1, [&](node x, node y){return x.l < y.l;});
    ans = get(m);
    for(int i = 1;i <= n;i++) s[i].l += s[i - 1].l;
    for(int i = 1;i <= n;i++)
        if(m - s[i].l >= 0) ans = max(ans, get(m - s[i].l) + i);
    cout << ans << endl;
    return 0;
}