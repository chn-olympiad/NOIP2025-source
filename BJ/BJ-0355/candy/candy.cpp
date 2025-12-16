#include <bits/stdc++.h>
#define int long long
using namespace std;
int n = 0;
int k = 0;
struct qwq{
    int a;
    int b;
}c[100010];
bool cmp(qwq one, qwq two){return one.a < two.a;}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> k; int mn = 2000000010;
    for(int i = 1; i <= n; i++){
        cin >> c[i].a >> c[i].b;
        mn = min(mn, c[i].a + c[i].b);
    } sort(c + 1, c + 1 + n, cmp);
    int pre = 0; int as = (k / mn) * 2;
    for(int i = 1; i <= n; i++){
        pre += c[i].a;
        as = max(as, ((k - pre) / mn) * 2 + i);
    } cout << as << '\n';
    return 0;
}