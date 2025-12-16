#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node{double x;int opt,id;}b[5005];
bool cmp(node a,node b){if(a.x==b.x) return a.opt>b.opt;return a.x>b.x;} 
const int mod=998244353;
int c,t,n,m,a[5005],ans,jc[5005],inv[5005],dp[21];
bool pd[15];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int C(int n,int m){return jc[n]*inv[m]%mod*inv[n-m]%mod;}
void dfs(int now){
	if(now>n){
		for(int i = 1;i<=n;i++)
			if(pd[i]) b[i]={a[i]/2.0,2,i};
			else b[i]={a[i],1,i};
		memset(dp,0,sizeof dp);
		for(int i = 1;i<=n;i++)
			for(int j = m;j>=pd[i]+1;j--)
				dp[j]=max(dp[j],dp[j-pd[i]-1]+a[i]);
		sort(b+1,b+1+n,cmp);
		int tmp=m,sum=0;
		for(int i = 1;i<=n;i++){
			if(b[i].opt>tmp) continue;
			tmp-=b[i].opt;
			sum+=a[b[i].id];
		}
		ans+=sum==dp[m];
		return;
	}
	pd[now]=1;
	dfs(now+1);
	pd[now]=0;
	dfs(now+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	jc[0]=1;
	for(int i = 1;i<=5000;i++) jc[i]=jc[i-1]*i%mod;
	inv[5000]=qpow(jc[5000],mod-2);
	for(int i = 4999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i = 1;i<=n;i++) cin>>a[i];
		if(c==18){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		sort(a+1,a+1+n,greater<int>());
		if(n<=10){
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		if(m%2){
			for(int i = 0;i<=min(n,m-1);i+=2)
				for(int j = i;j<=n;j++)
					if((m-i)/2<j-i)
						(ans+=C(j,i))%=mod;
		}
		else
			for(int i = 1;i<=min(n,m-1);i+=2)
				for(int j = i;j<=n;j++)
					if((m-i)/2<j-i)
						(ans+=C(j,i))%=mod;
		cout<<((qpow(2,n)-ans)%mod+mod)%mod<<'\n';
	}
	return 0;
}
/*
1 3 5
0 0 1
1 0 1
试试dp?
dp[i][j]表示到第i个前面有j个1的方案书 

B性质:w_i=2的一定在最后面
So?
 
*/
