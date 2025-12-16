#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int C,T,n,m,dp[15][25];
struct node{
	int p,v,w;
	bool operator<(const node x)const{
		int yy=(w==1)?(v*2):v,xx=(x.w==1)?(x.v*2):x.v;
		if(yy!=xx)
			return yy>xx;
		if(v!=x.v)
			return v>x.v;
		return p<x.p;
	}
}a[15],b[15];
int fp(int a,int b){
	if(!b)
		return 1;
	int res=fp(a,b/2);
	res=res*res%mod;
	if(b&1)
		res=res*a%mod;
	return res;
} 
void solve(){
	cin>>n>>m;
	if(C<=5){//20分 ,枚举+01背包 
		for(int i=1;i<=n;++i){
			a[i].p=i;
			cin>>a[i].v;
		}
		for(int i=1;i<=n;++i)
			b[i]=a[i];
		int ans=0;
		for(int i=0;i<(1<<n);++i){
			for(int j=1;j<=n;++j){
				a[j]=b[j];
				a[j].w=((i>>(j-1))&1)+1;
			}
			sort(a+1,a+n+1);
			int c=m,tot=0;
			for(int j=1;c>0&&j<=n;++j){
				if(c>=a[j].w)
					c-=a[j].w,tot+=a[j].v;
			}
			memset(dp,0,sizeof(dp));
			for(int j=1;j<=n;++j)
				for(int k=1;k<=m;++k){
					dp[j][k]=dp[j-1][k];
					if(k>=a[j].w)
						dp[j][k]=max(dp[j][k],dp[j-1][k-a[j].w]+a[j].v);
				}
			ans+=(tot==dp[n][m]);
		}
		cout<<ans<<'\n';
		return;
	}
	if(C==18){//任意排列 
		for(int i=1;i<=n;++i)
			cin>>a[i].v;
		cout<<fp(2,n)<<'\n';
		return;
	}
}
/*
思考正解ing
01背包实际上是将价格分类排序，每次考虑取哪边的队头
其实两种方式绝大部分都是按照性价比来买的 
*/
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}

