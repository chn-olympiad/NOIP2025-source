#include<bits/stdc++.h>
typedef long long ll;
const int N = 5000 + 5,mod = 998244353;
int n,m,ans,a[N],w[N];
ll mxsum;
struct node{
	int A,W,id;
	bool operator<(const node &x)const{
		if ((ll)A * x.W != (ll)x.A * W) return (ll)A * x.W > (ll)x.A * W;
		if (A != x.A) return A > x.A;
		return id < x.id;
	}
}B[N];
void dfs2(int x,ll nowsum,int money){
	if (x > n){
		mxsum = std::max(mxsum,nowsum);
		return;
	}
	dfs2(x + 1,nowsum,money);
	if (money >= w[x]) dfs2(x + 1,nowsum + a[x],money - w[x]);
}
void dfs(int x){
	if (x > n){
		mxsum = 0;
		dfs2(1,0,m);
		for (int i = 1;i <= n;i++) B[i].A = a[i],B[i].W = w[i],B[i].id = i;
		std::sort(B + 1,B + 1 + n);
		ll Rget = 0,money = m;
		for (int i = 1;i <= n;i++)
			if (money >= B[i].W) money -= B[i].W,Rget += B[i].A;
		if (Rget == mxsum && ++ans >= mod) ans -= mod;
		return;
	}
	for (w[x] = 1;w[x] <= 2;w[x]++) dfs(x + 1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int c,t;
	for (std::cin >> c >> t;t--;){
		std::cin >> n >> m;
		ans = 0;
		for (int i = 1;i <= n;i++) std::cin >> a[i];
		dfs(1);
		std::cout << ans << '\n';
	}
	return 0;
}
