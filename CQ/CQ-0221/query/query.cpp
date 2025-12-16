#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10, P = 30 + 10, M = 2e7 + 10;
int n, q, tot, a[N], l[N], r[N], p[N], pp[N];
long long now[N], cnt[N], su[M], res[N][P];
unsigned long long step, ans[N];
bool vis[N];
inline int id(int x, int y){
	return (y - 1) * n + x;
}
inline long long query(int l, int r){
	int step = __lg(r - l + 1);
	return max(res[l][step], res[r - (1 << step) + 1][step]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i = 1;i <= n;i = -~i) cin>>a[i], cnt[i] = cnt[i - 1] + a[i];
	cin>>q;
	for(int i = 1;i <= q;i = -~i){
		cin>>l[i]>>r[i];
		for(int j = l[i];j <= r[i];j = -~j) vis[j] = true;
	}
	for(int i = 1;i <= n;i = -~i) if(vis[i]) p[++tot] = i;
	for(int i = 1;i <= tot;i = -~i){
		int ll = 1, rr = 0;
		for(int j = 1;j <= n;j = -~j){
			while(ll <= rr && j - pp[ll] >= p[i]) ll ++;
			if(j + p[i] - 1 <= n){
				now[j] = cnt[j + p[i] - 1] - cnt[j - 1];
				while(ll <= rr && now[pp[rr]] <= now[j]) rr --;
				pp[++rr] = j;
			}
			su[id(j, i)] = now[pp[ll]];
		}
	}
	for(int i = 1;i <= q;i = -~i) l[i] = lower_bound(p + 1, p + 1 + tot, l[i]) - p, r[i] = lower_bound(p + 1, p + 1 + tot, r[i]) - p;
	for(int i = 1;i <= n;i = -~i){
		for(int j = tot;j >= 1;j = ~-j){
			res[j][0] = su[id(i, j)];
			for(int k = 1;j + (1 << k) - 1 <= tot;k = -~k) res[j][k] = max(res[j][k - 1], res[j + (1 << (k - 1))][k - 1]);
		}
		for(int j = 1;j <= q;j = -~j) step = query(l[j], r[j]), ans[j] ^= (step * i);
	}
	for(int i = 1;i <= q;i = -~i) cout<<ans[i]<<'\n';
	return 0;
}
