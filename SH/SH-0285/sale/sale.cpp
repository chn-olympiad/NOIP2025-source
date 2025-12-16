#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second
using namespace std;

const int N=1e5+10;
const int mod=998244353;

int n, m, a[N], ans, W[25], dp[25];
pii c[N];
bool cmp(pii x, pii y){
	if(x.fir!=y.fir){
		return x.fir>y.fir;
	}
	return x.sec>y.sec;
}
bool cmp2(pii x, pii y){
	return x.fir<y.fir;
}
void check2(){
	int now=m, sum=0, mxp=0;
	for(int i=1;i<=n;i++){
		c[i].fir=a[i]/W[i];c[i].sec=a[i];
	}
	stable_sort(c+1, c+n+1, cmp);
	for(int i=1;i<=n;i++){
		if(now>=c[i].sec/c[i].fir){
			now-=c[i].sec/c[i].fir;
			sum+=c[i].sec;
		}
	}
	memset(dp, 0, sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j-W[i]>=0)dp[j]=max(dp[j], dp[j-W[i]]+a[i]);
			mxp=max(mxp, dp[j]);
		}
	}
//	for(int i=1;i<=n;i++){
//		cout<<W[i]<<' ';
//	}
//	cout<<endl;
//	for(int i=1;i<=n;i++)cout<<a[i]/2<<' ';
//	cout<<endl;
//	for(int i=1;i<=m;i++)cout<<dp[i]/2<<' ';
//	cout<<endl<<mxp/2<<' '<<sum/2<<endl<<endl;
	if(sum>=mxp)ans++;
	return;
	
}
void check(){
	int now=m, sum=0, mxp=0;
	for(int i=1;i<=n;i++){
		c[i].fir=a[i]/W[i];c[i].sec=a[i];
	}
	stable_sort(c+1, c+n+1, cmp);
	for(int i=1;i<=n;i++){
		if(now>=c[i].sec/c[i].fir){
			now-=c[i].sec/c[i].fir;
			sum+=c[i].sec;
		}
		c[i].fir=c[i].sec/c[i].fir;
	}
	sort(c+1, c+n+1, cmp2);
	for(int S=0;S<(1<<n);S++){
		now=m;
		int sum2=0;
		for(int i=1;i<=n;i++){
			if(S&(1<<(i-1))){
				if(now>=c[i].fir){
					now-=c[i].fir;
					sum2+=c[i].sec;
				}
				else break;
			}
		}
		mxp=max(mxp, sum2);
	}
//	cout<<mxp/2<<' '<<sum/2<<endl;
	if(sum>=mxp)ans++;
	return;
}
void dfs_(int now){
	if(now==n+1){
		check2();
		return ;
	}
	W[now]=1;
	dfs_(now+1);
	W[now]=2;
	dfs_(now+1);
}
void dfs(int now){
	if(now==n+1){
		check();
		return ;
	}
	W[now]=1;
	dfs(now+1);
	W[now]=2;
	dfs(now+1);
}
int qpow(int p, int q){
	int res=1;
	while(q){
		if(q&1){
			res=res*p;
			res%=mod;
		}
		p=(p*p)%mod;
		q>>=1;
	}
	return res%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=10){
			for(int i=1;i<=n;i++)a[i]<<=1;
			if(n<=5){
				dfs(1);
				cout<<ans<<'\n';
			}
			else if(n<=10){
				dfs_(1);
				cout<<ans<<'\n';
			}
		}
		else{
			cout<<qpow(2, n)%mod<<'\n';
		}
	}
	return 0;
}
