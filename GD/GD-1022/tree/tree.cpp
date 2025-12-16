#include<bits/stdc++.h>
using namespace std;
long long T,n,m,p[8005],uu[15][15],u[15],h[8005],an,s;
struct bian{long long n,d;}b[8005];
void hello(int x)
{
	for(int i=0;i<=n+1;i++)uu[x][i]=0;
	uu[x][u[x]]=1;
	for(int i=h[x];i;i=b[i].n)
	{
		hello(b[i].d);
		for(int j=0;j<=n;j++)
		{
			uu[x][j]|=uu[b[i].d][j];
		}
	}
	for(int j=0;j<=n+1;j++)
	{
		if(!uu[x][j])
		{
			s+=j;
			break;
		}
	}
}
void hi(int x)
{
	if(x>n)
	{
		s=0;
		hello(1);
		an=max(an,s);
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		u[x]=i;
		hi(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		an=0;
		for(int i=1;i<=n;i++)h[i]=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			b[i]={h[p[i]],i},h[p[i]]=i;
		}
		hi(1);
		cout<<an<<'\n';
	}
	return 0;
}
