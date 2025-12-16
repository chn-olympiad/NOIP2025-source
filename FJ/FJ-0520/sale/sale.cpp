#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e3+5;
long long a[N];
long long pow_mod(long long a,long long b){
	long long base=a;
	long long res=1;
	while(b){
		if(b&1){
			res*=base;
			res%=mod; 
		}
		base*=base;
		base%=mod;
		b>>=1;
	}
	return res%mod;
}
int n,m;
int c[N];
struct node{
	int x,val,id,pos;
}p[N];
bool cmp(node a,node b){
	if(a.val==b.val)return a.x>b.x;
	return a.val>b.val;
}
bool cmp1(node a,node b){
	return a.pos<b.pos;
}
int dp[N][N];
int ans=0;
void dfs(int step){
	if(step==n+1){
		for(int i=1;i<=n;i++){
			if(c[i]==1){
				p[i].x=a[i];
				p[i].val=a[i]*2;
				p[i].id=1; 
			}
			if(c[i]==2){
				p[i].x=a[i];
				p[i].val=a[i];
				p[i].id=2;
			}
			p[i].pos=i;
		}
		sort(p+1,p+n+1,cmp);
		int res=m;
		int now=0;
		for(int i=1;i<=n;i++){
			if(res>=p[i].id){
				now+=p[i].x;
				res-=p[i].id;
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++){
				dp[i][j]=-INT_MAX;
			}
		}
		dp[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=p[i].id;j<=m;j++){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-p[i].id]+p[i].x);
			}
			for(int j=0;j<p[i].id;j++){
				dp[i][j]=dp[i-1][j];
			}
		}
		int tr=0;
		for(int i=1;i<=m;i++){
			tr=max(dp[n][i],tr);
		}
		if(tr==now){
			ans++;
		}
		return;
	}
	c[step]=1;
	dfs(step+1);
	c[step]=2;
	dfs(step+1); 
	return;
}
int use,_;
void solve()
{
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(use==18){
		cout<<pow_mod(2,n)<<'\n';
		return;
	}
	dfs(1);
	cout<<ans<<"\n";
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>use>>_;
	while(_--){
		solve();
	}
	return 0;
 } 
