#include<bits/stdc++.h>
using namespace std;
int m,ans,d[5001][5001];
int f(int *a,int *xjb,bool *fa,int money)
{
	int sum=0;
	for(int i=1;i<=m;i++)
	  if(!fa[i])xjb[i]*=2;
	for(int i=m;i>1;i--)
	{
		bool maopao=0;
		for(int j=1;j<i;j++)
		  if(xjb[j]<xjb[j+1])
		  {
		  	  swap(a[j],a[j+1]);
		  	  swap(xjb[j],xjb[j+1]);
		  	  swap(fa[j],fa[j+1]);
		  	  maopao=1;
		  }
		if(maopao==0)break;
	}
	for(int i=1;i<=m;i++)
	{
		if(fa[i] && money>=2)
		{
			money-=2;
			sum+=a[i];
		}
		if(!fa[i] && money>=1)
		{
			money--;
			sum+=a[i];
		}
	}
	return sum;
}
int dp(int *a,int *xjb,bool *fa,int money)
{
	for(int i=1;i<=m;i++)
	  for(int v=1;v<=money;v++)
		d[i][v]=0;
	for(int i=1;i<=m;i++)
	  for(int v=money;v>0;v--)
		d[i][v]=max(d[i-1][v],d[i][v-fa[i]-1]+a[i]);
	return d[m][money];
}
void s(int wz,int *a,int *xjb,bool *fa,int money)
{
	for(;wz<=m;wz++)
	{
		fa[wz]=1;
		s(wz+1,a,xjb,fa,money);
		fa[wz]=0;
	}
	if(f(a,xjb,fa,money)>=dp(a,xjb,fa,money))
	{
		ans++;
		ans%=998244353;
	}
}
int main_666()
{
	int money;
	ans=0;
	cin>>m>>money;
	int *a=new int[m+1],*xjb=new int[m+1];
	bool *fa=new bool[m+1];
	for(int i=1;i<=m;i++)
	{
		cin>>a[i];
		xjb[i]=a[i];
	}
	s(1,a,xjb,fa,money);
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int *wlgsg=new int[t+1];
	for(int i=1;i<=t;i++)
	  wlgsg[i]=main_666();
	for(int i=1;i<=t;i++)
	  cout<<wlgsg[i]<<endl;
	return 0;
}
