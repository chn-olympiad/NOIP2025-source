#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e3+5;
int n,m,a[maxn],ans;
ll dp[maxn][maxn<<1];
struct node{
	int a,x,id;
	node(){}
	node(int xx,int yy,int zz){
		a=xx,x=yy,id=zz;
	}
	bool operator<(const node& p)const{
		if(x*p.a != a*p.x) return x*p.a<a*p.x;
		if(a != p.a) return a>p.a;
		return x<p.x;
	}
};
void dfs(int x,vector<node> ls){
	if(x==n+1){
		ll real=dp[n][m],now=0;
		sort(ls.begin(),ls.end());
		int lm=m;
		for(auto i:ls)
			if(lm>=i.x) lm-=i.x,now+=i.a;
		if(now>=real) ans++;
		return;
	}
	for(int i=1;i<=m;i++)
		dp[x][i]=max(dp[x-1][i],dp[x-1][i-1]+a[x]);
	ls.push_back(node(a[x],1,x));
	dfs(x+1,ls);
	dp[x][1]=dp[x-1][1];
	for(int i=2;i<=m;i++)
		dp[x][i]=max(dp[x-1][i],dp[x-1][i-2]+a[x]);
	ls.pop_back();
	ls.push_back(node(a[x],2,x));
	dfs(x+1,ls);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,t;
	vector<node> ls;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,ls);
		cout<<ans<<"\n";
	}
	return 0;
}
