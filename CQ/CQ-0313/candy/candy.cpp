#include <stdio.h>
#include <stdlib.h>
#define ll long long
ll n, m, k, ans, res, pos, tmp, s[100010], cnt;
struct node { ll x, y, sum, id; } p[100010];
int cmp1(const void* a, const void* b) {
	if (((struct node*)a) -> sum == ((struct node*)b) -> sum) return ((struct node*)a) -> x - ((struct node*)b) -> x;
	return ((struct node*)a) -> sum - ((struct node*)b) -> sum;
}
int cmp2(const void* a, const void* b) {
	if (((struct node*)a) -> x == ((struct node*)b) -> x) return ((struct node*)a) -> y - ((struct node*)b) -> y;
	return ((struct node*)a) -> x - ((struct node*)b) -> x;
}
int cmp3(const void* a, const void* b) { return *(ll*)a - *(ll*)b; }
ll solve(ll n, ll pos, ll id) {
	res = k = 0, m = tmp;
	for (int i = 1; i <= pos; i++)
		if (m >= p[i].x) m -= p[i].x, res++, s[++k] = p[i].y;
	if (k != pos) return ans;
	for (int i = k + 1; i <= n; i++) s[i] = p[i].x;
	res += m / p[id].sum * 2, m -= m / p[id].sum * p[id].sum;
	qsort(s + 1, n, sizeof s[0], cmp3);
	for (int i = 1; i <= n; i++)
		if (m >= s[i]) m -= s[i], res++;
		else break;
	return res;
}
void dfs(ll l, ll r) {
	if (l >= r || cnt == 100) return ;
	ll mid = l + r >> 1, cur = solve(n, mid, pos);
	if (cur > ans) ans = cur;
	cnt += 2, dfs(l, mid), dfs(mid + 1, r);
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m), tmp = m;
	for (int i = 1; i <= n; i++) scanf("%lld %lld", &p[i].x, &p[i].y), p[i].sum = p[i].x + p[i].y, p[i].id = i;
	qsort(p + 1, n, sizeof p[0], cmp1), pos = p[1].id, qsort(p + 1, n, sizeof p[0], cmp2);
	for (int i = 1; i <= n; i++)
		if (p[i].id == pos) {
			pos = i;
			break;
		}
	dfs(0, pos), printf("%lld", ans);
	return 0;
}
