#include<bits/stdc++.h>
using namespace std;
int n,deep[8005],t[8005],fa[8005],s,f1[8005],k,v1[8005];
int siz[8005],f[365][365][365],pre[365][365],las[365][365],v[365][365];
vector<int> a[8005];
void dfs1(int x)
{
	deep[x]=deep[fa[x]]+1;
	for(int i=0;i<a[x].size();i++)dfs1(a[x][i]);
	return;
}
void dfs2(int x)
{
	siz[x]=1;
	for(int i=0;i<a[x].size();i++)dfs2(a[x][i]),siz[x]+=siz[a[x][i]];
	return;
}
void dfs3(int x)
{
	int q,w,e;
	f[x][0][1]=0;
	for(int i=0;i<a[x].size();i++)dfs3(a[x][i]);
	for(int i=0;i<=siz[x];i++)
		for(int j=0;j<=siz[x];j++)v[i][j]=0;
	for(int i=0;i<=siz[x];i++)
	{
		for(int j=0;j<a[x].size();j++)
			for(int u=0;u<=siz[a[x][j]];u++)
				v[j][u]=max(v[j][u],f[a[x][j]][i][u]);
		w=0;
		for(int j=0;j<a[x].size();j++)
		{
			for(int u=0;u<=w;u++)
				for(int r=0;r<=siz[a[x][j]];r++)
				{
					if(j==0)pre[j][r]=v[j][r];
					else pre[j][u+r]=max(pre[j][u+r],pre[j-1][u]+v[j][r]);
				}
			w+=siz[a[x][j]];
		}
		w=0;
		for(int j=a[x].size()-1;j>=0;j--)
		{
			for(int u=0;u<=w;u++)
				for(int r=0;r<=siz[a[x][j]];r++)
				{
					if(j==0)las[j][r]=v[j][r];
					else las[j][u+r]=max(las[j][u+r],las[j+1][u]+v[j][r]);
				}
			w+=siz[a[x][j]];
		} 
		w=0;
		for(int j=0;j<a[x].size();j++)
		{
			for(int u=0;u<=siz[x]-siz[a[x][j]];u++)t[u]=0;
			for(int u=0;u<=w;u++)
				for(int r=0;r<=siz[x]-siz[a[x][j]]-w;r++)
				{
					q=e=0;
					if(j>0)q=pre[j-1][u];
					if(e<a[x].size()-1)e=las[j+1][r];
					t[u+r]=max(t[u+r],q+e);
				}
			for(int u=0;u<=siz[a[x][j]];u++)
				for(int r=0;r<=siz[x]-siz[a[x][j]];r++)
					f[x][i][u+r]=max(f[x][i][u+r],t[r]+f[a[x][j]][i][u]);
		}
	} 
	for(int j=0;j<=siz[x];j++)
		for(int u=1;u<=siz[x];u++)f[x][j+1][u-1]=max(f[x][j+1][u-1],f[x][j][u]);
	for(int j=0;j<=siz[x];j++)
		for(int u=0;u<=siz[x];u++)f[x][j][u]+=j;
	return;
}
bool cmp1(int q,int w){return deep[q]>deep[w];}
void dijah()
{
	int x;
	for(int i=1;i<=n;i++)a[i].clear();
	for(int i=2;i<=n;i++)
	{
		scanf("%d",&x),fa[i]=x;
		a[x].push_back(i);
	}
	dfs2(1);
	for(int i=1;i<=n;i++)
		for(int j=0;j<=siz[i];j++)
			for(int u=0;u<=siz[i];u++)f[i][j][u]=-1e8;
	dfs3(1),s=0;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)s=max(s,f[1][i][j]);
	printf("%d\n",s);
	return;
}
void poi()
{
	int x,y,z;
	scanf("%d%d",&n,&x),s=0;
	if(x>2){dijah();return;}
	for(int i=1;i<=n;i++)a[i].clear(),t[i]=i,v1[i]=0;
	for(int i=2;i<=n;i++)
	{
		scanf("%d",&x),fa[i]=x;
		a[x].push_back(i);
	}
	dfs1(1);
	sort(t+1,t+n+1,cmp1);
	for(int i=1;i<=n;i++)
	{
		x=t[i],k=0;
		while(x!=0)
		{
			f1[++k]=v1[x];
			x=fa[x];
		}
		x=y=z=0;
		for(int j=1;j<=k;j++)
		{
			if(f1[j]!=f1[j-1])
			{
				if(x>y)y=x,z=f1[j-1];
				x=1;
			}
			else x++;
		}
		if(x>y)y=x,z=f1[k];
		x=t[i];
		while(x!=0)
		{
			if(v1[x]==z)v1[x]++;
			x=fa[x];
		}
	}
	for(int i=1;i<=n;i++)s+=v1[i];
	printf("%d\n",s);
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int qwe;scanf("%d",&qwe);
	for(int i=1;i<=qwe;i++)poi();








  return 0;
}

