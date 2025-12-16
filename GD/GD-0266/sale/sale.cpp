#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2*1e5,M=22,inf=1e16;
ll n,m;
struct node{
	ll v,w,p;
	double x;
};
bool operator<(const node a,const node b){
	if(a.x>b.x) return 1;
	else if(a.x==b.x){
		if(a.v>b.v) return 1;
		else if(a.p<b.p && a.v==b.v) return 1;
		else return 0; 
	}
	else return 0;
}
node z[N];
node d[N];
ll l[N];
ll ans=0;
ll dp[M];
void dfs(int p){
	if(p==n+1){
		for(int i=1;i<=n;i++) d[i]=z[i],d[i].w=l[i],d[i].x=(double)d[i].v/(double)d[i].w;
		sort(d+1,d+1+n);
		ll a1=0;
		ll a2=0;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=d[i].w;j--){
				dp[j]=max(dp[j],dp[j-d[i].w]+d[i].v);
				a1=max(a1,dp[j]);
			}
		}
		ll tm=m;
		for(int i=1;i<=n;i++){
			if(tm>=d[i].w) a2+=d[i].v,tm-=d[i].w;
		}
		if(a1==a2) ++ans;
		return;
	}
	l[p]=1;
	dfs(p+1);
	l[p]=2;
	dfs(p+1);
}
int D,T;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>D>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>z[i].v;
			z[i].p=i;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
