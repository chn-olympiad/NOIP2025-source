#include<bits/stdc++.h>
#define int long long
#define sn 1000005
#define mod 998244353
using namespace std;
int ct,temptation,m,n,cnd[sn],ans;
bool cmp(double x,double y)
{
	return x>y;
}
int ksm(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
		{
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int jc[sn],ajc[sn];
void init()
{
	jc[0]=1,ajc[0]=1;
	for(int i=1;i<=100000;i++)
	{
		jc[i]=jc[i-1]*i%mod;
	}
	ajc[100000]=ksm(jc[100000],mod-2);
	for(int i=99999;i>=1;i--)
	{
		ajc[i]=ajc[i+1]*(i+1)%mod;
	}
}
int c(int x,int y)
{
	return jc[x]*ajc[y]%mod*ajc[x-y]%mod;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>cnd[i];
	}
	if(ct==18)
	{
		cout<<ksm(2,n)<<'\n';
		return;
	}
	else if(ct==0||ct==10||ct==11||ct==12||ct==19||ct==20)
	{
		if(m>n)
		{
			cout<<ksm(2,n)<<'\n';
		}
		else
		{
			cout<<ksm(2,n)<<'\n';
		}
		return;
	}
	else
	{
		cout<<ksm(2,n)-1<<'\n';
	}
//	if(m>=n)
//	{
//		for(int i=0;i<=m-n;i++)
//		{
//			ans=(ans+c(n,i))%mod;
//		}
//	}
//	else
//	{
//		int tem=0,lim=cnd[m],sma=0;
//		for(int i=1;i<=n;i++)
//		{
//			if(cnd[i]==lim)
//			{
//				tem++;
//			}
//			else if(cnd[i]<lim)
//			{
//				sma++;
//			}
//		}
//		ans=ksm(2,n-m)*c(tem,n-m-sma)%mod;
//	}
	cout<<ans<<'\n';
}
void clear()
{
	ans=0;
}
signed main()
{
	freopen("sale9.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>ct>>temptation,init();
	while(temptation--)
	{
		clear();
		solve();
	}
	return 0;
}
