#include<bits/stdc++.h>
/*
#include<windows.h
*/
#define int long long
using namespace std;
const int N=5005;
const int M=998244353;
const double K=0.01;
int c,T;
int n,m;
int nn[N];
struct df
{
	int no;
	int j;
}mm[N],dd[N];
int an;
bool cmpdf(df A,df B)
{
	if(nn[A.j]/A.no==nn[B.j]/B.no)//&&nn[A.j]==nn[B.j])
	{
		if(nn[A.j]==nn[B.j])
		{
			return A.j<B.j;
		}
		else
		{
			return nn[A.j]>nn[B.j];
		}
	}
	else
	{
		return nn[A.j]*1.0/A.no>nn[B.j]*1.0/B.no;
	}
}
void check()
{
	for(int i=1;i<=n;i++)
	{
		mm[i]=dd[i];
		mm[i].j=i;
		//cout<<mm[i].no<<" ";
	}
	//cout<<endl;
	sort(mm+1,mm+n+1,cmpdf);
	int ne=0,zm=m;//Ô­¼ÛºÍ£¬Ê£Óàmoney 
	for(int i=1;i<=n;i++)
	{
		if(zm>=mm[i].no)
		{
			zm-=mm[i].no;
			ne+=nn[mm[i].j];
		}
	}
	int dp[2*N+5];
	for(int i=0;i<=m;i++)
	{
		dp[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=mm[i].no;j--)
		{
			dp[j]=max(dp[j],dp[j-mm[i].no]+nn[mm[i].j]);
		}
	}
	if(dp[m]==ne)
	{
		an++;
	}
	//cout<<dp[m]<<" "<<ne<<endl<<endl;
}
void dfs(int j)
{
	if(j>n)
	{
		check();
		return;
	}
	dd[j].no=2;
	dfs(j+1);
	dd[j].no=1;
	dfs(j+1);
}
int pow(int k)
{
	if(k==1)
	{
		return 2;
	}
	if(k<=0)
	{
		return 1;
	}
	int a=pow(k/2);
	if(k%2==1)
	{
		return k*k*2;
	}
	return k*k;
}
void solvem2()
{
	an=(1<<n);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(cin>>c>>T;T;T--)
	{
		an=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>nn[i];
		}
		if(m==2)
		{
			solvem2();
		}
		else
		{
			dfs(1);
		}
		cout<<an%M<<"\n";
	}
	return 0;
}
