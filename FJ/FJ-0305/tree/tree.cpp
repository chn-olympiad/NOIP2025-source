#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[8003],size[8003];
int pos=0,d[8003],nex[8003],to[8003];
int sizef(int i)
{
	size[i]=1;
	int u=d[i];
	while(u)
	{
		sizef(to[u]);
		size[i]+=size[to[u]];
		u=nex[u];
	}
	return size[i];
}
void read()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)size[i]=1;
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		pos++;
		nex[pos]=d[p[i]];
		d[p[i]]=pos;
		to[pos]=i;
	}
	sizef(1);
	//for(int i=1;i<=n;i++)cout<<size[i]<<' ';
	return;
}
int f(int i)
{
	int vis[size[i]];
	for(int p=1;p<=size[i]-1;p++)vis[p]=0;
	int u=d[i];
	int ans=0;
	if(size[to[u]]==1)
	{
		int o=to[u];//cout<<i<<' '<<o<<'\n';
		if(vis[size[o]-1]==0)
		{
			ans+=size[o];
			vis[size[o]-1]=1;
		}
	}
	while(u)
	{
		ans+=f(to[u]);
		u=nex[u];
	}
	//cout<<ans<<' ';
	for(int p=1;p<=size[i]-1;p++)cout<<vis[p]<<' ';
	return ans;
}
int tree(int i)
{
	int ans1=f(i),ans2=0;
	int u=d[i];
	while(u)
	{
		ans2+=tree(to[u]);
		u=nex[u];
	}
	return max(ans1,ans2);
}
void work()
{
	read();
	cout<<tree(1)<<'\n';
	//cout<<f(1);
	return;
}
int main()
{
	//freopen("tree.in","r",stdin);
	//reopen("tree.out","w",stdout);
	int t;cin>>t;
	for(int i=1;i<=t;i++)work();
	return 0;
}
