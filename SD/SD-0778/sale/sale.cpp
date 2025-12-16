#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int c,T;
int n,m,cnt_ = 0,maxx = 0;
int a[1010],st[15];
int f[15][25];
struct Node {
	int xjb;
	int yuan;
	int num_;
	bool operator < (const Node &a_) const {
		if (xjb == a_.xjb) {
			if (yuan == a_.yuan) 
				return num_ < a_.num_;
			return yuan > a_.yuan;
		}
		return xjb > a_.xjb;
	}
}s[15];

int Pow(int a,int b) {
	int ans = 1,base = a;
	while (b) {
		if (b & 1) ans = ans * base % mod;
		base = base * base % mod;
		b = (b >> 1);
	}
	return ans % mod;
}

void solve() {
	memset(f,0,sizeof f);
//	for (int i = 1;i <= n;i ++) 
//		cout << st[i];
//	cout << '\n';
	int m_ = m;
	int ans1 = 0,ans2 = 0;
	for (int i = 1;i <= n;i ++) {
		s[i].xjb = a[i] / st[i];
		s[i].num_ = i;
		s[i].yuan = a[i];
	}
	stable_sort(s+1,s+n+1);
//	for (int i = 1;i <= n;i ++) 
//		cout << xjb[i] << '\n';
//	cout << "----------------\n";
	for (int i = 1;i <= n;i ++) {
		if (m_ < st[s[i].num_]) continue;
		m_ -= st[s[i].num_];
		ans1 += s[i].yuan;
	}
	for (int i = 1;i <= n;i ++) {
		for (int j = 1;j <= m;j ++) {
			if (j < st[i]) 
				f[i][j] = f[i-1][j];
			else 
				f[i][j] = max(f[i-1][j-st[i]]+a[i],f[i-1][j]);
		}
	}
//	for (int i = 1;i <= n;i ++) {
//		for (int j = 1;j <= m;j ++) 	
//			cout << f[i][j] << ' ';
//		cout << '\n';
//	}
	ans2 = f[n][m];
	if (ans2 == ans1)
		cnt_ = (cnt_ + 1) % mod;
//	else {
//		for (int i = 1;i <= n;i ++)
//			cout << st[i];
//		cout << "\n--------------------\n";
//	}
//	cout << ans1 << ' ' << ans2 << '\n';
//	cout << "-------------------------\n";
	return ;
}

void dfs(int x) {
	if (x > n) {
		solve();
		return ;
	}
	st[x] = 1;
	dfs(x+1);
	st[x] = 2;
	dfs(x+1);
	st[x] = 0;
	return ;
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T --) {
		cnt_ = 0;
		bool flag = true;
		scanf("%lld%lld",&n,&m);
		for (int i = 1;i <= n;i ++) {
			scanf("%lld",&a[i]);
			maxx = max(maxx,a[i]);
			if (i != 1 && a[i] != a[i-1]) 
				flag = false;
		}
		if (flag) {
			// A
			printf("%lld\n",Pow(2,n));
			continue;
		}
//		if (m == 2 && n > 10) {
//			int num_ = 0;
//			for (int i = 1;i <= n;i ++) {
//				if (a[i] > maxx / 2 && a[i] != maxx) num_ ++;
//			}
//			printf("%lld\n",(Pow(2,n)-num_+mod) % mod);
//			continue;
//		}
		dfs(1);
		printf("%lld\n",cnt_);
	}
	return 0;
}

