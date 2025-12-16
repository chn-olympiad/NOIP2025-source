//let luck bring hopiness
#include<bits/stdc++.h>
using namespace std;
int a[200010]={0},isleaf[200010]={0},waycount=0,head[200010]={0},s=0,siz[200010]={0};
struct ff
{
	int to,next;
}way[400010];
int add(int u,int v)
{
	way[waycount].to=v;
	way[waycount].next=head[u];
	head[u]=waycount;
	waycount++;
	return 0;
}
int dfs(int idx)
{
	int flag=0,flag2=0,maxx=0,leafnum=0;
	for(int i=head[idx];i!=-1;i=way[i].next)
	{
		flag=1;
		int vv=way[i].to;
		dfs(vv);
		siz[idx]+=siz[vv];
		maxx=max(maxx,siz[vv]+1);
		if(isleaf[vv]==0)
			flag2=1;
		else
			leafnum++;
	}
	if(flag==0)
		isleaf[idx]=1;
	else
	{
		if(flag2==0)
			s+=siz[idx]+2;
		else
			s+=maxx+1+leafnum;
	}
	return 0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T,n,m;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		memset(siz,0,sizeof(siz));
		memset(head,-1,sizeof(head));
		memset(isleaf,0,sizeof(isleaf));
		for(int i=1;i<n;i++)
			cin>>a[i],add(a[i],i+1),siz[a[i]]++;
		s=0;
		dfs(1);
		cout<<s<<endl;
	}
	return 0;
}
