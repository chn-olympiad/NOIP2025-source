#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int op,t,n,m,a[5005];
long long mod=998244353,ans;
void dfs(int step,int c,int x)
{

	if(step==n+1)
	{
		ans++;
		return;
	}
	if(c==0)
	{
		if(a[step]<=x)
		{
			ans+=1ll<<(n-step+1);
			return;
		}
	}
	//2
	if(c<=1&&x>=a[step]/2)dfs(step+1,c,x);
	if(c>=2) dfs(step+1,c-2,a[step]/2);
	//1
	if(c==0&&x>=a[step])dfs(step+1,0,x);
	if(c>=1) dfs(step+1,c-1,x);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>op>>t;
	while(t--)
	{
		ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",a+i);
			a[i]*=2;
		}
		sort(a+1,a+n+1,greater<int>());
		dfs(1,m,1e9);
		cout<<ans<<endl;
	}
}
/*
0 1
5 5
48 33 24 24 25
*/
