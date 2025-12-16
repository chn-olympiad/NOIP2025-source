#include<bits/stdc++.h>
using namespace std;
const int N=1010,mod=998244353;
pair<int,int>a[N],b;
int c,T,n,m,ans=0,dp[N],p[N];
bool cmp(int x,int y){
	if(a[x].first*1.0/a[x].second!=a[y].first*1.0/a[y].second)
	return a[x].first*1.0/a[x].second>a[y].first*1.0/a[y].second;
	return a[x].first>a[y].first;
}
bool check(){
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)
		for(int j=m;j>=a[i].second;j--)
		dp[j]=max(dp[j],dp[j-a[i].second]+a[i].first);
	for(int i=1;i<=n;i++)p[i]=i;
	sort(p+1,p+1+n,cmp);
	int now=0,k=m;
	for(int i=1;i<=n;i++)if(k>=a[p[i]].second)k-=a[p[i]].second,now+=a[p[i]].first;
	return now==dp[m];
} 
void dfs(int k){
	if(k>n){
		ans+=check();return;
	}a[k].second=1;
	dfs(k+1);
	a[k].second=2;
	dfs(k+1);
} 
void solve(){
	cin>>n>>m;ans=0;
	for(int i=1;i<=n;i++)cin>>a[i].first;
	if(n<=10){
		dfs(1);
		cout<<ans<<endl;	
	}
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
