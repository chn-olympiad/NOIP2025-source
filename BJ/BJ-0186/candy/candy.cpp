#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL MAXN = 100005;
LL n, m, B[MAXN];
struct Node
{
    LL x, y;
} A[MAXN];
bool Cmp1(Node a, Node b) { return a.x + a.y < b.x + b.y; }
bool Cmp2(Node a, Node b) { return a.x < b.x; }
int main()
{
    freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for(LL i = 1; i <= n; i ++) cin >> A[i].x >> A[i].y;
    sort(A + 1, A + n + 1, Cmp2);
    for(LL i = 1; i <= n; i ++) B[i] = B[i - 1] + A[i].x;
    sort(A + 1, A + n + 1, Cmp1); LL ans = 0, num = A[1].x + A[1].y;
    for(LL i = 0; i <= n; i ++)
    {
        if(B[i] > m) break;
        LL res = i, las = m - B[i];
        res += las / num * 2; ans = max(ans, res);
    }
    cout << ans << '\n';
    return 0;
}
