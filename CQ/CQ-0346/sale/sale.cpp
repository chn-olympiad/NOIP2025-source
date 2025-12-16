#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
namespace yyh{
	const int MOD=998244353;
	int n,m,a[5005],w[5005],v[5005],dp[10005];
	struct node{
		int w,id,v;
	}t[5005];
	bool cmp(node x,node y){
		if(x.w*y.v!=y.w*x.v)return x.w*y.v<y.w*x.v;
		if(x.w!=y.w)return x.w>y.w;
		return x.id<y.id;
	}
	int ans=0;
	void dfs(int x){
		if(x==n+1){
			for(int i=0;i<=m;i++)
				dp[i]=0;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			for(int i=1;i<=n;i++)			
				t[i].w=w[i],t[i].v=v[i],t[i].id=i;
			sort(t+1,t+n+1,cmp);
			int sum=0,o=m;
			for(int i=1;i<=n;i++){
				if(o>=t[i].w){
					o-=t[i].w;
					sum+=t[i].v;
				}
				if(o==0)break;
			}
//			for(int i=1;i<=n;i++)
//				cout<<w[i]<<' ';
//			cout<<endl;
			int maxn=0;
			for(int i=1;i<=m;i++)
				maxn=max(maxn,dp[i]);
//			cout<<maxn<<' '<<sum<<endl;
			if(sum==maxn)ans++,ans%=MOD;
			return;
		}
		w[x]=1;
		dfs(x+1);
		w[x]=2;
		dfs(x+1);
	}
	int ksm(int p,int m){
		int h=1;
		while(m){
			if(m&1)h=h*p%MOD;
			p=p*p%MOD;
			m>>=1;
		}
		return h;
	}
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i],v[i]=a[i];
		if(m==2*n-1){
			cout<<ksm(2,n)<<endl;
			return;
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	signed main(){
		int c,t;
		cin>>c>>t;
		while(t--)solve();
		return 0;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	yyh::main();
	return 0;
}
/*
发现m=2n-1时，ans=2^n
考虑用总方案-不合法方案
小R错误原因：没考虑后效性
可能将这个分给后面的更优
当这个为2且被选时，如果后有两个1:x,y，且x+y>这个，且max(x,y)<=这个/2，且若选了这个x和y选不到，则不合法
0 1
4 2
4 3 3 2
目标变为统计当前对于i有多少组x,y
 
*/
