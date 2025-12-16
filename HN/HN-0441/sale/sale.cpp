#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,a[5010],inv[5010],jc[5010],r[5010],as,id[5010],dp[5010],sum[5010][5010];
int vis[5010];
int fp(int x,int y)
{
	int k=1;
	while(y>0)
	{
		if(y&1)
			k=k*x%mod;
		x=x*x%mod;
		y=y>>1;
	}
	return k;
}
int c(int x,int y)
{
	if(y>x||y<0)
		return 0;
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
bool cmp(int x,int y)
{
	if(a[x]*vis[y]==a[y]*vis[x])
		return a[x]>a[y];
	return a[x]*vis[y]>a[y]*vis[x];
}
void dfs(int x)
{
	if(x==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=vis[i];j--)
				dp[j]=max(dp[j],dp[j-vis[i]]+a[i]);
		sort(id+1,id+1+n,cmp);
		int w=m,qqq=0;
		for(int i=1;i<=n;i++)
			if(w>=vis[id[i]])
				w-=vis[id[i]],qqq+=a[id[i]];
		if(qqq==max(dp[m],dp[m-1]))
			as++;
		else{
			// cout<<qqq<<' '<<max(dp[m],dp[m-1])<<'\n';
			w=m;
			for(int i=1;i<=n;i++){
				if(w>=vis[id[i]])
					w-=vis[id[i]];
				else{
					sum[id[i-1]][id[i]]++;
					return;
				}
			}
			// cout<<'\n';
		}
		return;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}
void MAIN()
{
	as=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i],id[i]=i;
	if(n<=10){
		dfs(1);
		cout<<as<<'\n';
		return;
	}
	sort(a+1,a+1+n);
	r[n+1]=n;
	for(int i=n;i>=1;i--)
	{
		r[i]=r[i+1];
		while(r[i]>1&&a[r[i]-1]*2>a[i]){
			r[i]--;
		}
	}
	// for(int i=1;i<=n;i++){
	// 	for(int j=1;j<=n;j++)
	// 		cout<<sum[i][j]<<' ';
	// 	cout<<'\n';
	// }
	as=fp(2,n);
	for(int i=n;i>=1;i--)
	{
		if(n-i>=m)
			break;
		for(int j=i-1,k=0;j>=r[i];j--){
			while(a[k+1]+a[j]<a[i]){
				k++;
			}
			// cout<<sum[j][i]<<' '<<i<<' '<<j<<'\n';
			int x=0;
			for(int p=0;p<=i-j-1;p++){
				x=c(n-i,m-2-n+i-p);
				x=x*fp(2,k);
				// cout<<x<<' '<<k<<' '<<c(n-i,m-2-n+i-p)<<' '<<p<<'\n';
				// as=((as-x%mod)%mod+mod)%mod;
				// cout<<as<<' '<<x<<'\n';
				as-=x;
			}
			// cout<<'\n';
		}
	}
	cout<<as<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<=5000;i++)
		jc[i]=jc[i-1]*i%mod;
	inv[5000]=fp(jc[5000],mod-2);
	for(int i=4999;i>=0;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
	int C,T;
	cin>>C>>T;
	while(T--){
		MAIN();
	}
	return 0;
}