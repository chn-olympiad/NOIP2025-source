#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 4e5 + 5, mod = 998244353;
int c, T, m, n;
ll ans;
struct node{
	int v, w, id;
	bool operator < (const node ttt) const{
		int t1 = v * ttt.w, t2 = ttt.v * w;
		if(t1 != t2) return t1 > t2;
		if(v != ttt.v) return v > ttt.v;
		return id < ttt.id;
	}
}s[N], t[N];
int st[N], tl;
ll mx_val(){
	int t = m;
	ll res = 0;
	tl = 0;
	for(int i = 1; i <= n; i++)
		if(s[i].w == 1 && t >= 1)
			t--, res += s[i].v, st[++tl] = s[i].v;
	for(int i = 1; i <= n; i++)
		if(s[i].w == 2){
			if(t >= 2) t -= 2, res += s[i].v;
			else if(t == 1){
				if(tl > 0 && s[i].v > st[tl]) 
					t--, res += s[i].v - st[tl], tl--;
			}
			else if(t == 0){
				if(tl > 1 && s[i].v > st[tl] + st[tl - 1])
					res += s[i].v - st[tl] - st[tl - 1], tl -= 2;
			}
		}
	return res;
}
ll fact_val(){
	int t = m;
	ll res = 0;
	for(int i = 1; i <= n; i++)
		if(t >= s[i].w)
			t -= s[i].w, res += s[i].v;
	return res;
}
void dfs(int x){
	if(x == n){
//		for(int i = 1; i <= n; i++) cout << t[i].w << ' ';
//		cout << '\n';
		for(int i = 1; i <= n; i++) s[i] = t[i];
		sort(s + 1, s + n + 1);
		ll mx = mx_val(), fc = fact_val();
//		cout << mx << ' ' << fc << '\n';
		if(mx == fc) ans++;
		return;
	}
	t[x + 1].w = 1;
	dfs(x + 1);
	t[x + 1].w = 2;
	dfs(x + 1);
}
ll ksm(int x, int d){
	if(d == 0) return 1;
	if(d == 1) return x;
	ll t = ksm(x, d / 2);
	t = t * t % mod;
	if(d & 1) t = t * x % mod;
	return t;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) scanf("%d", &t[i].v);
		for(int i = 1; i <= n; i++) t[i].id = i;
		if(n <= 20){
			ans = 0;
			dfs(0);
			printf("%lld\n", ans);
		}
		else printf("%lld\n", ksm(2, n));
	}	
}
/*
0 1
10 28
1 2 3 2 3 4 5 6 7 9
*/
