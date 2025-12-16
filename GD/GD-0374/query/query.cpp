#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define fi first
#define se second
#define ull unsigned long long
using namespace std;
constexpr int MAXN = 5e4 + 9;
int n, q, a[MAXN], L, R;
ull ans, pre[MAXN];
// queue_upper
int l, r;
pair<long long, int> que[MAXN];
void add(pair<long long, int> x) {
	while(r >= l && que[r] < x) r--;
	que[++r] = x;
}
// subtask 5 A
void query1() {
	ans = 0;
	l = 1, r = 0;
	for(int i = 1; i + R - 1 <= n; i++) {
		while(l <= r && que[l].se < i) l++;
		add({pre[i + R - 1] - pre[i - 1], i + R - 1});
		ans ^= ((ull)i * (ull)que[l].fi);
	}
	for(int i = n - R + 2; i <= n; i++) {
		while(l <= r && que[l].se < i) l++;
		ans ^= ((ull)i * (ull)que[l].fi);
	}
	cout << ans << '\n';
}
// subtask 1 5 pts
ll maxnum[MAXN];
void query2() {
	ans = 0;
	for(int i = 1; i <= n; i++) maxnum[i] = -0x3f3f3f3f3f3f3f3f;
	for(int i = L; i <= R; i++) {
		l = 1, r = 0;
		for(int j = 1; j + i - 1 <= n; j++) {
			while(l <= r && que[l].se < j) l++;
			add({pre[j + i - 1] - pre[j - 1], j + i - 1});
			maxnum[j] = max(maxnum[j], que[l].fi);
		}
		for(int j = n - i + 2; j <= n; j++) {
			while(l <= r && que[l].se < j) l++;
			maxnum[j] = max(maxnum[j], que[l].fi);
		}
	}
	for(int i = 1; i <= n; i++) ans ^= (ull)i * maxnum[i]; 
	cout << ans << '\n';
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	scanf("%d", &q);
	while(q--) {
		scanf("%d %d", &L, &R);
		if(L == R) query1();
		else query2();
	}
	return 0;
}

/*
A : l, r + segment_tree / priority_queue
*/

