#include<bits/stdc++.h>
using namespace std;
long long int T,n,m,tot,h[8000],next[8000],u[8000],x,dep[8000],ans;
int dfs(int q,int d)
{
	
	for(int i=h[q];i!=0;i=next[i])
	{
		dfs(u[i],d+1);
	}
	return d;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	for(int k=1;k<=T;k++)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>x;
			tot++;
			next[tot]=h[x];
			h[x]=tot;
			u[tot]=i;
		}
		dfs(1,1);
		cout<<ans<<endl;
	}
	return 0;
}
