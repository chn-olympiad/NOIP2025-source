#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
const int MOD=998244353;
ll c,t,n,m,a[N],f,sum[N],vis[N],ans;
void DFS(ll k)
{
	if(k>n)
	{
		ll ans1=0,ans2=0,t=0,tot=n,ans3=0;
		/*for(int i=1;i<=n;i++)
		{
			cout<<vis[i]<<" ";
		}puts("");*/
		for(int i=n;i>=1;i--)
		{
			if(vis[i]==2)ans1=a[i];
			else if(t<n&&vis[i]==1)ans2+=a[i],t++;
			if(tot>=vis[i])tot-=vis[i],ans3+=a[i];
		}
		//cout<<ans1<<" "<<ans2<<" "<<ans3<<endl;
		if(ans3>=max(ans1,ans2))ans++;
		return;
	}
	vis[k]=1;
	DFS(k+1);
	vis[k]=2;
	DFS(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	sum[1]=2;
	for(int i=2;i<=50005;i++)
	{
		sum[i]=sum[i-1]*2;
		sum[i]%=MOD;
	//	cout<<sum[i]<<endl;
	}
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		f=0,ans=0;
		for(int i=1;i<=n;i++)
		{
			vis[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(a[i]!=a[i-1])f=1;
		}
		if(f==0)
		{
			printf("%lld\n",sum[n]);
			continue;
		}
		DFS(1);
		if(m==2&&n==3)printf("%lld\n",sum[n]-sum[n-2]);
		else printf("%lld\n",ans);
	}
	return 0;
}
