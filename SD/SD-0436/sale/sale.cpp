#include<iostream>
#include<cstdio>
#include<algorithm>

#define ll long long
using namespace std;
typedef pair<ll,ll> P;
typedef pair<P,ll> PII;
const int N=5000+10;
const int mod=998244353;

ll n,m,ans,maxx;
P p[N];
PII tmp[N];

bool cmp1(const PII &x,const PII &y){
	if(x.first.first*y.first.second!=y.first.first*x.first.second) return x.first.first*y.first.second>y.first.first*x.first.second;
	if(x.first.first!=y.first.first) return x.first.first>y.first.first;
	return x.second<y.second;
}

void DFS(ll now,ll sum,ll cost){
	if(cost>m) return;
	if(now>n){
		maxx=max(maxx,sum);
		return;
	}
	DFS(now+1,sum+p[now].first,cost+p[now].second);
	DFS(now+1,sum,cost);
}

void dfs(ll now){
	if(now>n){
		for(int i=1;i<=n;i++) tmp[i]={p[i],i};
		sort(tmp+1,tmp+1+n,cmp1);
		ll cost=0,sum=0;
		for(int i=1;i<=n;i++){
			if(cost+tmp[i].first.second<=m){
				cost+=tmp[i].first.second;
				sum+=tmp[i].first.first;
			}
		}
//		cout<<cost<<" "<<sum<<"\n";
		maxx=0;
		DFS(1,0,0);
		if(maxx==sum){
			ans++;
			if(ans>=mod) ans-=mod;
		}
		return;
	}
	p[now].second=1;
	dfs(now+1);
	p[now].second=2;
	dfs(now+1);
}

void solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&p[i].first);
	dfs(1);
	printf("%lld\n",ans);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T=1;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}
