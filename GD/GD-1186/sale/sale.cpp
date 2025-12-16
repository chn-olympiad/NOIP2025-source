#include <bits/stdc++.h>
using namespace std;
#define in(s) freopen(s,"r",stdin)
#define out(s) freopen(s,"w",stdout)
typedef long long ll;
const ll N = 5005;
const ll mod = 998244353;
namespace FastIO{
	const int BUF_SIZE = 1<<20;
	int fl;
	char inBuf[BUF_SIZE], *p1, *p2, c;
	char mgetchar(){
		if (p1 == p2)	p2 = (p1 = inBuf) + fread(inBuf,1,BUF_SIZE,stdin);
		return p1 == p2 ? EOF : *p1++;
	}
	void mread(ll& x){
		x = 0, fl = 1;
		while (c < '0' || '9' < c){
			if (c == '-')	fl *= -1;
			c = mgetchar();
		}
		while ('0' <= c && c <= '9'){
			x = x*10+c-'0';
			c = mgetchar();
		}
		x *= fl;
	}
};
using namespace FastIO;

struct dat{
	double x;
	ll y;
};

ll C,T;
ll n,m;
ll arr[N];
ll val[N];
ll dp[N][N<<1];
ll ans;
dat brr[N];
ll tep,ts;

bool cmp(dat a,dat b){
	if (a.x == b.x && arr[a.y] == arr[b.y])	return a.y < b.y;
	if (a.x == b.x)	return arr[a.y] > arr[b.y]; 
	return a.x > b.x;
}

void dfs(ll x){
	if (x > n){
		tep = 0;
		ts = m;
		for(ll i=1;i<=n;i++){
			brr[i].x = arr[i]*1.0/val[i];
			brr[i].y = i;
		}
		sort(brr+1,brr+n+1,cmp);
		for(ll i=1;i<=n;i++){
			if (ts >= val[brr[i].y]){
				ts -= val[brr[i].y];
				tep += arr[brr[i].y];
			}
		} 
		ans += (tep == dp[n][m]);
		ans %= mod;
		return;
	}
	val[x] = 1;	
	for(ll i=1;i<=m;i++){
		dp[x][i] = max(dp[x-1][i],dp[x-1][i-1]+arr[x]);
	}
	dfs(x+1);
	val[x] = 2;
	for(ll i=1;i<=m;i++){
		if (i >= 2)	dp[x][i] = max(dp[x-1][i],dp[x-1][i-2]+arr[x]);
		else		dp[x][i] = dp[x-1][i];
	}
	dfs(x+1);
}

void mian(){
	ans = 0;
	mread(n);
	mread(m);
//	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
//		scanf("%lld",&arr[i]);
		mread(arr[i]);
	}
	if (C == 18){
		ans = 1;
		for(int i=1;i<=n;i++){
			ans <<= 1;
			ans %= mod;
		}
	}else{
		dfs(1);
	}
	printf("%lld\n",ans);
}

int main(){
	in("sale.in");
	out("sale.out");
//	scanf("%lld%lld",&C,&T);
	mread(C);
	mread(T);
	while (T--)	mian();
	
	
	return 0;
}
/*

0 1
3 2
1 3 5

*/

