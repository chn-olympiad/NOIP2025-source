#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll mod=998244353;
ll ans=0;
int n,m;
ll cz[5010];

struct tg{
	ll jg;
	ll ds;
	double xjb;
}d[5010],ls[5010];

bool cmp(tg k,tg l){
	return k.xjb>l.xjb;
}

void cha(){
	ll dp[50][50],z;
	z=m;
	for(int i=1;i<=n;i++)ls[i]=d[i];
	for(int i=1;i<=n;i++){
		//cout<<d[i].ds<<' ';
		ls[i].xjb=(ls[i].jg*1.0)/(ls[i].ds*1.0);
	}//cout<<endl;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=0ll;
		} 
	}
	sort(ls+1,ls+n+1,cmp);
	ll lsd=0;
	for(int i=1;i<=n;i++){
		if(z<ls[i].ds)continue;
		lsd+=ls[i].jg;
		z-=ls[i].ds;
	}
	//cout<<lsd<<endl; 
	for(int j=1;j<=m;j++){
		for(int i=1;i<=n;i++){
			dp[i][j]=0ll;
			if(j>=ls[i].ds)dp[i][j]=max(dp[i-1][j],dp[i-1][j-ls[i].ds]+ls[i].jg);
			else dp[i][j]=dp[i-1][j];
		} 
	}
	//cout<<dp[n][m]<<endl;
	if(dp[n][m]==lsd){
		ans++;
		ans%=mod;
		//cout<<1<<"d"<<endl;
	}
}

void dfs(int x){
	if(x==n+1){
		cha();
		return;
	}
	d[x].ds=1;
	dfs(x+1);
	d[x].ds=2;
	dfs(x+1);
}

void solve1(){
	dfs(1);
	cout<<ans%mod<<'\n';
} 

ll ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}

void solve2(){
	for(int i=1;i<=n;i++){
		d[i].xjb=d[i].jg*1.0/2.0;
	}
	ans=ksm(2,n)%mod;
	ans--;
	cha();
	cout<<ans%mod<<'\n';
} 

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>d[i].jg;
		}
		if(n<=10)solve1();
		else if(m==2*n-1)solve2();
	}
	return 0;
}

