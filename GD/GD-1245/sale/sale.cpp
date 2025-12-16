#include<iostream>
#include<cstdio>
#include<utility>
#include<algorithm>
#define int long long
using namespace std;
const int N=15;
int a[N],b[N],n,m,cnt=0;
pair<int,int> p[N];
void dfs(int step){
	if(step>n){
		for(int i=1;i<=n;i++)p[i]=make_pair(a[i]/b[i],a[i]);
		sort(p+1,p+1+n);
		int ans=0,o=m;
		for(int i=n;i>=1;i--){
			int x=p[i].second/p[i].first;
			if(o>=x)o-=x,ans+=p[i].second;
		}
		int res=0;
		for(int i=0;i<(1<<n);i++){
			int sum=0,cst=0;
			for(int j=1;j<=n;j++)if(i>>(j-1)&1)sum+=p[j].second,cst+=p[j].second/p[j].first;
			if(cst<=m)res=max(res,sum);
		}
		if(ans==res)cnt++;
		return;
	}
	b[step]=1;
	dfs(step+1);
	b[step]=2;
	dfs(step+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int cc,t;
	cin>>cc>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],a[i]*=2;
		dfs(1);
		cout<<cnt<<endl;
	}
}
