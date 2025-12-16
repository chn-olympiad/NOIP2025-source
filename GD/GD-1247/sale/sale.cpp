#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100,M=205,inf=1e14,mod=998244353;
int n,m;
int pw2[N],sum2[N];
struct info{int x,op,id;}a[M],c[M];
int xxs[N];
int cmp(info x,info y){
	if(x.x!=y.x)return x.x>y.x;
	return x.id<y.id;
}
int pre[N],nxt[N];
int f[N][N][N];
int dp[N][N][3];
int sum[N][N][N];
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x,a[i].id=i;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		int l=0,r=i-1;
		while(l<=r){
			int mid=(l+r)/2;
			if(a[mid].x>=a[i].x*2)pre[i]=mid,l=mid+1;
			else r=mid-1;
		}
		l=i+1,r=n;
		while(l<=r){
			int mid=(l+r)/2;
			if(a[mid].x>=(a[i].x+1)/2)nxt[i]=mid,l=mid+1;
			else r=mid-1;
		}
	}
	/*
	计算DP[I][J][k from [1,3]]
	表示最后一个数是i/k,和为j的方案数
	*/
	for(int i=1;i<=n;i++){
		c[i*2-1]={a[i].x,1,i};
		c[i*2]={(a[i].x)/2,2,i};
		xxs[i]=0;
	}
	sort(c+1,c+n*2+1,cmp);
	for(int i=0;i<=n*2;i++)
		for(int p=1;p<=n;p++)
			sum[i][0][p]=1;
	for(int i=1;i<=n*2;i++)
		for(int p=1;p<=n;p++)
			for(int j=1;j<=m+1;j++){
				f[i][j][p]=sum[i-1][j-c[i].op][p];
				if(c[i].id!=p)
					sum[i][j][p]=(sum[i-1][j][p]+f[i][j][p])%mod;
				else
					sum[i][j][p]=sum[i-1][j][p];
			}
	for(int i=1;i<=n*2;i++)
		for(int j=1;j<=m+1;j++)
			dp[c[i].id][j][c[i].op]=f[i][j][c[i].id];
		
	// for(int i=1;i<=n;i++){
	// 	for(int j=1;j<=m+1;j++)
	// 		cout<<"i="<<i<<" j="<<j<<"  dp="<<dp[i][j][1]<<" "<<dp[i][m+1][2]<<"\n";
	// }
	//全部的答案
	pw2[0]=1;
	sum2[1]=1;
	for(int i=1;i<=n;i++)
		pw2[i]=pw2[i-1]*2%mod,
		sum2[i+1]=(sum2[i]+pw2[i])%mod;
	int ans=pw2[n];
	//减去不合法的
	for(int i=1;i<=n;i++){
		if(nxt[i]){
			// cout<<"i="<<i<<" nxt="<<nxt[i]<<"\n";
			// cout<<(sum2[n-nxt[i]]-sum2[nxt[nxt[i]+1]]+1+mod)%mod<<"*"<<dp[i][m+1][2]<<"\n";
			ans=(ans+mod-(sum2[n-nxt[i]]-sum2[nxt[nxt[i]+1]]+1+mod)%mod*dp[i][m+1][2]%mod)%mod;
		}
	}
	cout<<ans<<"\n";
}
void clear(){
	for(int i=0;i<=n*2;i++)
		for(int j=0;j<=m+1;j++)
			for(int p=0;p<=n;p++)
				f[i][j][p]=sum[i][j][p]=0;
	for(int i=1;i<=n;i++)
		pre[i]=nxt[i]=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,_;cin>>c>>_;
	while(_--)work(),clear();
	return 0;
}
/*
没有选上，是2且存在两个1的和不如它 
*/