// O(T*n^2*2^n) 20pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x;
	scanf("%lld",&x);
	return x;
}
const int N=5e3+10,M=20+10,MOD=998244353;
int n,m,a[N],w[N],dp[M][M];
struct node{
	int id,a,w;
	friend bool operator<(const node cmp1,const node cmp2){
		if(cmp1.a*2/cmp1.w!=cmp2.a*2/cmp2.w)
			return cmp1.a*2/cmp1.w>cmp2.a*2/cmp2.w; 
		if(cmp1.a!=cmp2.a)
			return cmp1.a>cmp2.a;
		return cmp1.id<cmp2.id;
	}
}b[N];
int ans;
bool calc(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;++i)
		for(int j=0;j<=m;++j){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i])
				dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
		}
	for(int i=1;i<=n;++i)
		b[i]={i,a[i],w[i]};
	sort(b+1,b+n+1);
	int sum=0,rest=m;
	for(int i=1;i<=n;++i){
		if(!rest)
			break;
		if(rest>=b[i].w){
			rest-=b[i].w;
			sum+=b[i].a;
		}
	}
	return dp[n][m]==sum;
}
void dfs(int p){
	if(p>n){
		if(calc())
			++ans;
		return;
	}
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1); 
	return; 
}
void solve(){
	n=read(),m=read(),ans=0;
	for(int i=1;i<=n;++i)
		a[i]=read();
	dfs(1);
	printf("%lld\n",ans%MOD);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
/*
Input #1:

0 1
3 2
1 3 5

Output #1£º 

6

Input #2:

0 1
5 6
122768126 667173684 394970905 333586842 789941810

Output #2:

31

*/
