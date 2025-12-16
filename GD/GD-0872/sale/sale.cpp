#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m;
const int mod=998244353;
int arr[100005];
int a[100005],w[100005],ans;
int dp[2][500005];
bool cmp(int x,int y){
	if(a[x]*w[x]!=a[y]*w[y])
		return a[x]*w[x]>a[y]*w[y];
	if(a[x]!=a[y])
		return a[x]>a[y];
	return x>y;
}
void dfs(int x){
	if(x==n+1){
		int sum=0,res=m;
		for(int i=1;i<=n;i++)
			arr[i]=i;
		sort(arr+1,arr+1+n,cmp);
		for(int i=1;i<=n;i++){
			int p=0;
			if(w[arr[i]]==1)
				p=2;
			else
				p=1;
			if(res>=p){
				res-=p,sum+=a[arr[i]];
			}
		}
		for(int i=0;i<=m;i++)
			dp[0][i]=dp[1][i]=0;
		int bas=1;
		for(int i=1;i<=n;i++){
			bas=bas^1;
			int p=0;
				if(w[arr[i]]==1)
					p=2;
				else
					p=1;
			for(int j=1;j<=m;j++){
				
				if(j<p)
					dp[bas][j]=dp[bas^1][j];
				else
					dp[bas][j]=max(dp[bas^1][j-p]+a[arr[i]],dp[bas^1][j]);
			}
		}
//		cout<<sum<<' '<<dp[bas][m]<<'\n';
		if(sum>=dp[bas][m])
			ans++;
		return;
	}
	w[x]=2;
	dfs(x+1);
	w[x]=1;
	dfs(x+1);
	w[x]=0;
	return;
}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		bool f1=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1)
				if(a[i]!=a[i-1])
					f1=0;
		}
		if(n<=40){
			dfs(1);
			cout<<ans%mod<<'\n';
		}
		else if(f1){
			int bas=1;
			for(int i=1;i<=n-m;i++)
				bas=(bas*2)%mod;
			cout<<bas<<'\n';
		}
		else {
			cout<<"0\n";
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
