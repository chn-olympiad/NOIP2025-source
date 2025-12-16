#include <iostream>
using namespace std;
const int N=5005;
int c,t,n,m,ooripri[N],oripri[N],onpri[N],npri[N];
long long dp[605],cnt;
int d()
{
	for (int i=1;i<=n;i++)
	{
		for (int j=m;j>=1;j--)
		{
			if (j-npri[i]>=0) dp[j]=max(dp[j],dp[j-npri[i]]+oripri[i]);
		}
	}
	return dp[m];
}
void p()
{
	for (int i=1;i<=n-1;i++)
	{
		for (int j=1;j<=n-i;j++)
		{
			if (oripri[j]*npri[j+1]<oripri[j+1]*npri[j])
			{
				swap(oripri[j],oripri[j+1]);
				swap(npri[j],npri[j+1]);
			}
			else if (oripri[j]*npri[j+1]==oripri[j+1]*npri[j])
			{
				if (oripri[j]<oripri[j+1])
				{
					swap(oripri[j],oripri[j+1]);
					swap(npri[j],npri[j+1]);
				}
			}
		}
	}
}
int way()
{
	long long price=0;
	for (int i=1;i<=n;i++)
	{
		if (m<=0) break;
		if (m>=npri[i])
		{
			price+=oripri[i];
			m-=npri[i];
		}
	}
	return price;
}
void dfs(int v)
{
	if (v==n+1)
	{
		for (int i=1;i<=n;i++)
		{
			oripri[i]=ooripri[i];
			npri[i]=onpri[i];
		}
		p();
		if (d()==way()) cnt=(cnt+1)%998244353;
		return;
	}
	for (int i=1;i<=2;i++)
	{
		onpri[v]=i;
		dfs(v+1);
		onpri[v]=1;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t>>n>>m;
	for (int i=1;i<=t;i++)
	{
		for (int j=1;j<=n;j++) cin>>ooripri[j];
		cnt=0;
		dfs(1);
		cout<<cnt<<endl; 
	}
	return 0;
}
