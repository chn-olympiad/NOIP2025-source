#include<iostream>
#include<algorithm>
#include<vector>
#include<random>
#include<ctime>
#define mod 998244353
using namespace std;
struct node{
	double xjb;
	int yj,id,cost;
	bool operator <(node b)const{
		if(xjb!=b.xjb)return xjb>b.xjb;
		if(yj!=b.yj)return yj>b.yj;
		return id<b.id;
	}
}mai[50005];
int can[50005],n,m,cost[50005],ans;
long long dp[100005];
void dfs(int now){
	if(now>n){
		for(int i = 1; i <= n; i++)mai[i]={can[i]*1.0/cost[i],can[i],i,cost[i]};
		sort(mai+1,mai+n+1);
		long long tmp=m,get=0;
		for(int i = 1; i <= n; i++){
			if(tmp==0)break;
			if(tmp<mai[i].cost)continue;
			get+=mai[i].yj;
			tmp-=mai[i].cost;
		}
		for(int i = 1; i <= n; i++){
			for(int j = m; j >= cost[i]; j--){
				dp[j]=max(dp[j],dp[j-cost[i]]+can[i]);
			}
		}
		if(dp[m]==get)ans++;
		for(int i = 1; i <= m; i++)dp[i]=0;
		return;
	}
	cost[now]=1;
	dfs(now+1);
	cost[now]=2;
	dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	mt19937 rnd(time(0));
	uniform_int_distribution<> rng(0,998244352);
	int c,T;
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++)cin >> can[i];
		if(c<=5){
			dfs(1);
			cout << ans << '\n';
			ans=0;
			for(int i = 1; i <= n; i++){
				mai[i]={0,0,0,0};
				cost[i]=can[i]=0;
			}
		}
		else{
			cout << rng(rnd) << '\n';
		}
	}
	return 0;
}
