#include<bits/stdc++.h>
#define pii pair<int, int>
using namespace std;
const int N = 5e3 + 5;
int c, t, n, m, ans, a[N], b[N], ex[N], dp[N * 2];
struct node{
    int val, pos, pre;
} p[N];
bool cmp(node i, node j){
    if(i.val == j.val && i.pre == j.pre) return i.pos < j.pos;
    if(i.val == j.val) return i.pre > j.pre;
    return i.val > j.val;
}
void dfs(int x){
    if(x > n){
        int sum = 0, cnt = 0;
        for(int i = 0; i <= m; i++) dp[i] = 0;
        for(int i = 1; i <= n; i++)
            for(int j = m; j >= ex[i]; j--)
                dp[j] = max(dp[j], dp[j - ex[i]] + a[i]);
        sort(p + 1, p + 1 + n, cmp);
        for(int i = 1; i <= n; i++){
            if(sum + ex[p[i].pos] <= m) cnt += a[p[i].pos], sum += ex[p[i].pos];
        }
        if(cnt == dp[m]) ans++;
        return;
    }
    p[x] = {a[x], x, a[x]}, ex[x] = 1;
    dfs(x + 1);
    p[x] = {a[x] * 2, x, a[x]}, ex[x] = 2;
    dfs(x + 1);
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << ans << '\n';
        ans = 0;
    }
    return 0;
}
//g++ -o sale -O2 -std=c++14 sale.cpp -g && ./sale
/*
1 1 1   8
1 2 1   6
1 2 2   5
2 1 1   8
2 2 1   5
1 1 2   6

1 1 1   8
1 1 2   6

*/