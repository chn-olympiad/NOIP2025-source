#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,m;
const int mod=998244353;
int a[5001];
int p[5001];
int ans;
int id[5001];
bool cmp(int p1,int p2){
	if(a[p1]*p[p2]==a[p2]*p[p1]){
		return a[p1]>a[p2];
	}
	return a[p1]*p[p2]>a[p2]*p[p1];
}
int dp[5001];
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)id[i]=i;
		stable_sort(id+1,id+n+1,cmp);
		int sum=0,k=m;
		for(int i=1;i<=n;i++){
			int ii=id[i];
			if(p[ii]<=k){
				sum+=a[ii];
				k-=p[ii];
			}
			if(k==0)break;
		}
		dp[0]=0;
		for(int i=1;i<=m;i++){
			dp[i]=INT_MIN;
		}
		int mx=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=p[i];j--){
				dp[j]=max(dp[j],dp[j-p[i]]+a[i]);
				mx=max(mx,dp[j]);
			}
		}
		if(sum==mx)ans++;
		return ;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1); 
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

