#include<bits/stdc++.h>
using namespace std;
int n, m, p[8005], cnt[8005];
void solve(){
	scanf("%d%d", &n, &m); long long ans = 0, mx = 0; memset(cnt, 0, sizeof cnt);
	for(int i = 2; i <= n; i++) scanf("%d", &p[i]), cnt[p[i]]++;
	for(int i = 2; i <= n; i++)
		if(cnt[i]) ans += cnt[i] + 2, mx = max(mx, cnt[i] + 2ll);
		else if(p[i] == 1) ans++;
	printf("%lld\n", ans + mx);
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int _; scanf("%d", &_); while(_--) solve();
    return 0;
}

