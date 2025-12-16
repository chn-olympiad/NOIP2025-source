#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 50010, DER = 50000;
const LL INF = 1e18;
namespace cza{
	int n, q;
	int a[N];
	LL pre[N];
	struct ST{
		LL st[18][N];
		void init(LL *a){
			for(int i = 0; i <= n; i++){
				st[0][i] = a[i];
			}
			for(int i = 1; i < 18; i++){
				for(int j = 0; j + (1 << (i - 1)) <= n; j++){
					st[i][j] = min(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
				}
			}
		}
		LL get_min(int l, int r){
			if(l > r) return INF;
			int k = __lg(r - l + 1);
			return min(st[k][l], st[k][r - (1 << k) + 1]);
		}
	}st;
	int L, R;
	pair<LL, int> dq[N];
	int hd, tl;
	LL ans[N];
	void push(pair<LL, int> now){
		while(tl >= hd and dq[tl]. first <= now. first) tl--;
		dq[++tl] = now;
	}
	void del(int lim){
		while(dq[hd]. second >= lim) hd++;
	}
	void solve1(){
		hd = 1, tl = 0;
		for(int i = n; i >= 1; i--){
			push({pre[i] - st. get_min(max(0, i - R), max(-1, i - L)), i});
			del(i + L);
			ans[i] = dq[hd]. first;
		}
	}
	
	void solve2(){
		for(int i = 1; i <= n; i++){
			LL mi = INF;
			for(int j = max(1, i - R + 1); j <= i - L; j++){
				mi = min(mi, pre[j - 1]);
				ans[j] = max(ans[j], pre[i] - mi);
			}
		}
	}
	int main(){
		freopen("query.in", "r", stdin);
		freopen("query.out", "w", stdout);
		ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
		cin >> n;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		st. init(pre);
		cin >> q;
		for(int i = 1; i <= q; i++){
			cin >> L >> R;
			solve1();
//			for(int j = 1; j <= n; j++){
//				cout << ans[j] << ' ';
//			}
//			cout << '\n';
			
			solve2();
			
//			for(int j = 1; j <= n; j++){
//				cout << ans[j] << ' ';
//			}
//			cout << '\n';
			
			unsigned long long anss = 0;
			for(int j = 1; j <= n; j++){
				anss ^= (((unsigned long long)ans[j]) * j);
			}
			cout << anss << '\n';
		}
		return 0;
	}
}
signed main(){
	return cza::main();
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
