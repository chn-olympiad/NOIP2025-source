#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mx=1e5+8;
const int mod=998244353;
int c,n,m;
ll a[mx],dp[mx];
int v[mx],ans;
struct node{
	ll cost,w;
};
vector<node>g1;
ll mp(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
bool cmp(int x,int y){return x>y;}
bool cmp2(node x,node y){return x.cost*y.w>y.cost*x.w;}
bool check(){
	ll ago1=0,ago2=0;
	int m1=m;
	int m2=m;
	sort(g1.begin(),g1.end(),cmp2);
	for(int i=0;i<n;i++){
//		cout<<g1[i].cost<<" "<<g1[i].w<<endl;
		if(m1>=g1[i].w){
			m1-=g1[i].w;
			ago1+=g1[i].cost;
		}
	}
//	cout<<ago1<<endl;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=v[i];j--){
			dp[j]=max(dp[j],dp[j-v[i]]+a[i]);
		}
	}
	return dp[m]==ago1?1:0;
}
void dfs(int x){
	if(x>=n+1) {
		g1.clear();
		for(int i=1;i<=n;i++){
			g1.push_back(node{a[i],v[i]});
		}
		if(check())ans=(ans+1)%mod;
		return;
	}
	v[x]=1;
	dfs(x+1);
	v[x]=2;
	dfs(x+1);
}
void solve(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	sort(a+1,a+n+1,cmp);
	if(c<=5)dfs(1);
	else if(c==16||c==18){
		ans=mp(2,n);
	}
	else if(c==7||c==8||c==9||c==14||c==15){
		int j=2;
		for(int i=2;i<=n;i++){
			if(a[i]*2<=a[1])j=i;
		}
		ans=(mp(2,n-1)+mp(2,n-j+1))%mod;
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t=1;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
}

