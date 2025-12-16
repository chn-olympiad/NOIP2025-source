#include<iostream>//ø…”≈ªØ 
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
#define mod 998244353
int a[5010];
int lo[5010],ls[5010];
ll dp[10010];
ll lsd[10010];
int cmp(int lx,int ly)
{
	return lx>ly;
}
ll tx(int loo,int lss,int m)
{
	ll sum=0;
	int lx,ly;
	lx=1;
	ly=1;
	while(lx<=loo||ly<=lss)
	{
		if(m==0)break;
		double dlo=lo[lx];
		double dls=ls[lx]/2.0;
		if(dlo>dls||m==1)
		{
			sum+=lo[lx];
			m--;
			lx++;
		}
		else if(dlo<=dls&&m>=2)
		{
			sum+=ls[ly];
			m-=2;
			ly++;
		}
	}
	return sum;
}
ll ans=0;
void dfs(int m,int n,int k,int loo,int lss)
{
//	cout<<m<<" "<<n<<" "<<k<<" "<<loo<<" "<<lss<<endl;
	if(k==n+1)
	{
//		cout<<1;
		for(int i=1;i<=m;i++)
		dp[i]=0;
		for(int j=1;j<=loo;j++)
		{
			for(int i=m;i>=1;i--)
			{
				dp[i]=max(dp[i],dp[i-1]+lo[j]);
		 	}
		}
		for(int j=1;j<=lss;j++)
		{
			for(int i=m;i>=2;i--)
			{
				dp[i]=max(dp[i],dp[i-2]+ls[j]);
		 	}
		}
		if(dp[m]>tx(loo,lss,m))
		{
		/*	cout<<dp[m]<<" "<<tx(loo,lss,m)<<endl;
			for(int i=1;i<=loo;i++)
			cout<<lo[i]<<" ";
			cout<<endl;
			for(int i=1;i<=lss;i++)
			cout<<ls[i]<<"/";
			cout<<endl;*/
		}
		else
		{
			ans++;
			ans%=mod;
		}
		return; 
	}
	lo[loo+1]=a[k];
	dfs(m,n,k+1,loo+1,lss);
	ls[lss+1]=a[k];
	dfs(m,n,k+1,loo,lss+1);
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,i;
	int n,m;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		int sml=1;
		ans=0;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1])sml=0;
		}
		if(sml==1)
		{
			ans=1;
			for(i=1;i<=n;i++)
			{
				ans*=2;	
			}
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		dfs(m,n,1,0,0);
		cout<<ans<<endl;
	}
		fclose(stdin);
	fclose(stdout);
	return 0;
}
