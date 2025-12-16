#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PLL;
int a[100010];
PLL w[100010];
int n,m;
int ans;
bool cmp(PLL x,PLL y){
	if(x.second*y.first!=y.second*x.first)return x.second*y.first>y.second*x.first;
	else return x.second>y.second;
}
int f[30][1000];
int ddfs(int now,int sum){
	if(f[now][sum]!=-1)return f[now][sum];
	if(now==n+1)return 0;
	int ans=0;
	if(sum+w[now].first<=m)ans=max(ans,ddfs(now+1,sum+w[now].first)+w[now].second);
	ans=max(ans,ddfs(now+1,sum));
	f[now][sum]=ans;
	return ans;
}
int v[10010];
void dfs(int now){
	if(now==n+1){
		for(int i=1;i<=n;i++)w[i]={v[i],a[i]};
		sort(w+1,w+n+1,cmp);
		int m1=m;
		int sum=0;
		for(int i=1;i<=n;i++){
			if(m1>=w[i].first){
				 m1-=w[i].first;
				 sum+=w[i].second;
			}
		}
		memset(f,-1,sizeof f);
		int sum1=ddfs(1,0);
		if(sum>=sum1){
			ans++;
		} 
		return;
	}
	v[now]=1;
	dfs(now+1);
	v[now]=2;
	dfs(now+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
