#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+11;
const ll p=998244353;
int c,t;
int n,m;
ll ans;
ll dp[N];
struct node{
	ll id,wi,ai;
	double com;
	friend bool operator<(node a,node b){
		if(a.com!=b.com)
			return a.com>b.com;
		else{
			if(a.ai!=b.ai)
				return a.ai>b.ai;
			else
				return a.id<b.id;
		}
	} 
}tmp[N];
node tmp1[N];
void dfs(int cnt){
	if(cnt==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=tmp[i].wi;j--)
				dp[j]=max(dp[j],dp[j-tmp[i].wi]+tmp[i].ai);
		for(int i=1;i<=n;i++){
			tmp1[i].ai=tmp[i].ai;
			tmp1[i].id=i;
			tmp1[i].wi=tmp[i].wi;
			tmp1[i].com=tmp[i].com;
		}
		sort(tmp1+1,tmp1+n+1);
		int x=m;
		ll tot=0;;
		for(int i=1;i<=n;i++){
			if(x>=tmp1[i].wi){
				x-=tmp1[i].wi;
				tot+=tmp1[i].ai;
			}
		}
		if(tot==dp[m])
			ans++;
		return ;
	}
	tmp[cnt].wi=1;
	tmp[cnt].com=tmp[cnt].ai*1.0;
	dfs(cnt+1);
	tmp[cnt].wi=2;
	tmp[cnt].com=tmp[cnt].ai*1.0/2;
	dfs(cnt+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>tmp[i].ai;
			tmp[i].id=i;
		}
		dfs(1);	
		cout<<ans<<'\n';
	}
	return 0;
}
