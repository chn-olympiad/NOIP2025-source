#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5,mod=998244353;
int n,m;
int a[N];
int f[N];
int power(int x,int y){
	int s=1;
	while(y){
		if(y&1)s*=x,s%=mod;
		x*=x,x%=mod,y>>=1;
	}
	return s;
}
int ans=0;
int w[N],id[N];
int dp[100][500];
int get_ans(){
	for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i])
				dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
		}
	int sum=0;
	for(int i=0;i<=m;i++)
		sum=max(sum,dp[n][i]);
	return sum;
}
int work(){
	int sum=0,W=m;
	for(int i=1;i<=n;i++)id[i]=i;
	sort(id+1,id+n+1,[&](int A,int B){
		return a[A]*w[B]==a[B]*w[A]?A<B:a[A]*w[B]>a[B]*w[A];
	});
	for(int i=1;i<=n;i++)
		if(w[id[i]]<=W)W-=w[id[i]],sum+=a[id[i]];
	return sum;
}
void dfs(int x){
	if(x>n){
		if(get_ans()==work())ans++;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return ;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	int flag=1;ans=0;
	for(int i=1;i<=n;i++)
		if(a[i]!=a[1])flag=0;
	if(flag)return cout<<"0\n",void();
	if(m==2*n-1)return cout<<power(2,n)<<"\n",void();
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}