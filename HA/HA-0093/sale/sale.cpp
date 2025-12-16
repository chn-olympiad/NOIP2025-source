#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int mod=998244353;
const int N=5e4+10;

struct node{
	int yj,xj;
	double bz;
	bool operator < (const node& x) const {
		if(bz == x.bz){
			return yj>x.yj;
		}
		return bz>x.bz;
	}
}e[N];

int c,t;
int n,m;
int a[N];
int w[N];
int ans=0;
int tmp;


bool solve(){
//	for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//	cout<<endl;
	int m1=m;
	ll sum=0;
	for(int i=1;i<=n;i++){
		e[i]={a[i],w[i],a[i]*1.0/w[i]};
	}
	sort(e+1,e+n+1);
	for(int i=1;i<=n;i++){
		if(m1>=e[i].xj){
			sum+=e[i].yj;
			m1-=e[i].xj;
		}
	}
	m1=m;
	int dp[N<<1];
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=m1;j>=e[i].xj;j--){
			dp[j]=max(dp[j],dp[j-e[i].xj]+e[i].yj);
		}
//		for(int j=0;j<=m1;j++){
////			cout<<dp[j]<<" ";
//		}
//		cout<<endl;
	}
	
//	cout<<sum<<" "<<dp[m1]<<"\n";
	if(dp[m1]==sum) return true;
	else return false;
}

void dfs(int x){
	
	if(x==n){
		tmp+=2;
		w[x]=1;
		if(solve()){
			ans=(ans%mod+1%mod)%mod;
		}
		w[x]=2;
		if(solve()){
			ans=(ans%mod+1%mod)%mod;
		}
		return ;
	}
	
	int tmp=x+1;
	w[x]=1;
	dfs(tmp);
	w[x]=2;
	dfs(tmp);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t-->0){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		tmp=0;
		dfs(1);
		cout<<ans<<'\n';
		ans=0;
	}
	
	
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 8
268847008 387277658 774555316 353772505 505708308

0 1
5 5
348937018 765410894 382705447 394760285 382705447

*/
