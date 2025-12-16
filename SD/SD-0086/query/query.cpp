#include <bits/stdc++.h>

constexpr int N = 5e4 + 5;

int L,R,n,lg[N];

long long a[N],ans[N],sum[N],st[N][19],st2[N][19];

inline long long query_max(int l,int r){
	if(l > r) return -1e18;
	int k = lg[r - l + 1];
	return std::max(st[l][k],st[r - (1 << k) + 1][k]);
}
inline long long query_min(int l,int r){
	if(l > r) return 1e18;
	int k = lg[r - l + 1];
	return std::min(st2[l][k],st2[r - (1 << k) + 1][k]);
}
void solve(int l,int r){
	if(r - l + 1 < L) return;
	int mid = (l + r) >> 1;
	if(l == r){
		ans[l] = std::max(ans[l],a[l]);
		return;
	}
	solve(l,mid); solve(mid + 1,r);
	long long Max = -1e18;
	for(int i = l; i <= mid; ++ i){
		if(i + L - 1 <= r)
			Max = std::max(Max,query_max(std::max(mid + 1,i + L - 1),std::min(r,i + R - 1)) - sum[i - 1]);
		ans[i] = std::max(ans[i],Max);
	}
	Max = -1e18;
	for(int i = r; i > mid; -- i){
		if(i - L + 1 >= l) 
			Max = std::max(Max,sum[i] - query_min(std::max(l,i - R + 1),std::min(i - L + 1,mid)));
		ans[i] = std::max(ans[i],Max);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query8.in","r",stdin);
//	freopen("my.txt","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> n;
	for(int i = 1; i <= n; ++ i){
		std::cin >> a[i];
		if(i > 1) lg[i] = lg[i >> 1] + 1;
		sum[i] = sum[i - 1] + a[i];
		st[i][0] = sum[i];
		st2[i][0] = sum[i - 1];
	}
	for(int j = 1; j <= lg[n]; ++ j){
		for(int i = 1; i <= n - (1 << j) + 1; ++ i){
			st[i][j] = std::max(st[i][j - 1],st[i + (1 << (j - 1))][j - 1]);
			st2[i][j] = std::min(st2[i][j - 1],st2[i + (1 << (j - 1))][j - 1]);
		}
	}
	int q;
	std::cin >> q;
	while(q -- ){
		std::cin >> L >> R;
		for(int i = 1; i <= n; ++ i){
			ans[i] = -1e18;
		}
		solve(1,n);
		unsigned long long res = 0;
		for(int i = 1; i <= n; ++ i){
			res ^= ans[i] * i; 
		}
		std::cout << res << '\n';
	}
	return 0;
}
