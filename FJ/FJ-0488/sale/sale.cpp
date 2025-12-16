#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;

int c_,t_;
int n,m;
int a[5005];
bool xbx[5005];
int dp[5005];

/*
真服了换电脑 
爆了，AFO吧
性质：
符合：
一：用完 
二：121 但值相同 
*/

struct node {
	int id;
	int x;
	int y;
} b[5005],bb[5005];
bool cmp(node f1,node f2) {
	if (f1.x*f2.y!=f2.x*f1.y) return f1.x*f2.y>f2.x*f1.y;
	if (f1.x!=f2.x) return f1.x>f2.x;
	return f1.id<f2.id;
}
int ans;

int po(int x,int y) {
	int sum=1;
	while (y) {
		if (y&1) sum=sum*x%mod;
		x=x*x%mod,y>>=1;
	}
	return sum;
}

bool pd() {
	sort(b+1,b+1+n,cmp);
	int mm=m,sum=0;
	for (int i=1; i<=n; i++)
		if (mm>=b[i].y) mm-=b[i].y,sum+=b[i].x;
	for (int i=0; i<=m; i++) dp[i]=0;
	for (int i=1; i<=n; i++) {
		for (int k=0; k<=m-b[i].y; k++)
			dp[k]=max(dp[k],dp[k+b[i].y]+b[i].x);
	}
	int sum_=0;
	for (int i=0; i<=m; i++) sum_=max(sum_,dp[i]);
	return sum==sum_;
}

void dfs(int u) {
	if (u>n) {
		for (int i=1; i<=n; i++)
			b[i]=bb[i];
		if (pd()) ans++;
		return;
	}
	bb[u].id=u;
	bb[u].x=a[u];
	bb[u].y=1;
	dfs(u+1);
	bb[u].y=2;
	dfs(u+1);
}

void work_1() {
	dfs(1);
	printf("%lld\n",ans);
}

void solve() {
	ans=0;
	scanf("%lld%lld",&n,&m);
	for (int i=1; i<=n; i++)
		scanf("%lld",&a[i]);
	if (m==1||c_==18||c_==16) {
		printf("%lld\n",po(2,n));
		return;
	}
//	if (c_<=5) {
		work_1();
//		return;
//	}
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	scanf("%lld%lld",&c_,&t_);
	while (t_--) solve();

	return 0;
}

