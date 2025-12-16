#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
ll mod=998244353;
struct poi{
	ll a,b;
}p[N];
bool cmp(poi xx,poi yy){
	return xx.a*yy.b>yy.a*xx.b;
}
ll answ,n,m,dp[25][105];
void dfs(int dep){
	if(dep==n){
		ll t=m;
		ll ans1=0; 
		sort(p+1,p+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(t>=p[i].b){
				ans1=ans1+p[i].a;
				t-=p[i].b;
			}
		}
		for(int i=0;i<=n;i++)for(int j=0;j<=m;j++)dp[i][j]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=p[i].b)dp[i][j]=max(dp[i-1][j],dp[i-1][j-p[i].b]+p[i].a);
			}
		}
		if(ans1!=dp[n][m]){
			answ++;
		}
		return;
	}
	p[dep+1].b=1;
	dfs(dep+1);
	p[dep+1].b=2;
	dfs(dep+1);
}
ll pw[N];
void sv(){
	answ=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i].a;
		p[i].b=0;
	}
	dfs(0);
	cout<<pw[n]-answ<<"\n";
}
int c,t;
int main(){
	for(int i=1;i<=5000;i++){
		pw[i]=1ll*pw[i-1]*2%mod;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)sv();
}
/*
0 1
3 2
1 3 5
*/
