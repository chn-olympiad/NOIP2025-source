#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,m,t,flag,flag2;
int x[N],y[N],z[N],b[N],Max=0xcfffffff;
void dfs(int s,int t,int cnt)
{
	if(t<=0) 
	{
		Max=max(Max,cnt);
		return ;
	}
	for(int i=1;i<=n;i++)
		if(b[i])
		{
			b[i]=0;
			dfs(i,t-y[i],cnt+1);
			b[i]=1;
		}
		else
		{
			b[i]=1;
			dfs(i,t-x[i],cnt+1);
			b[i]=0;
		}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	t=m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		if(x[i]!=y[i]) flag=1;
		z[i]=x[i]+y[i];
		if(x[i]<y[i]) flag2=1;
	}
	if(flag==0)
	{
		sort(x+1,x+1+n);
		cout<<m/x[1];
		return 0;
	}
	if(flag2==0)
	{
		sort(z+1,z+1+n);
		sort(x+1,x+1+n);
		cout<<(m/z[1])*2+((m%z[1])>=x[1]);
		return 0;
	}
	dfs(1,t,0);
	cout<<Max;	
	return 0;
}
