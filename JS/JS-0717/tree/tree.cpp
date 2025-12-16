#include<bits/stdc++.h>
using namespace std;
long long T,n,m,p[8005],ans=0,a[8005],sizesubtree[8005],number=0,l,r,cnt[10];
vector<int>tree[8005];
void dfs(int u,int fa)
{
	if((int)tree[u].size()==0)
	{
		sizesubtree[u]=1;
		return;
	}
	for(int i=0;i<(int)tree[u].size();i++)
	{
		int v=tree[u][i];
		dfs(v,u);
		sizesubtree[u]+=sizesubtree[v];
	}
}
void build(int u)
{
	if((int)tree[u].size()==0)
	{
		a[u]=number++;
		return;
	}
	for(int i=0;i<(int)tree[u].size();i++)
	{
		build(tree[u][i]);
	}
	a[u]=number++;
}
void query(int u)
{
	l=min(l,a[u]);
	r=max(r,a[u]);
	for(int i=0;i<(int)tree[u].size();i++)
	{
		int v=tree[u][i];
		query(v);
	}
}
bool cmp(int x,int y)
{
	return sizesubtree[x]>sizesubtree[y];
}
void baoliquery(int u)
{
	cnt[a[u]]=1;
	for(int i=0;i<(int)tree[u].size();i++)
	{
		baoliquery(tree[u][i]);
	}
}
void baolidfs(int idx)
{
	if(idx==n+1)
	{
		long long res=0;
		for(int i=1;i<=n;i++)
		{
			memset(cnt,0,sizeof cnt);
			baoliquery(i);
			for(int j=0;j<=n+1;j++)
			{
				if(cnt[j]==0)
				{
					res+=j;
					break;
				}
			}
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[idx]=i;
		baolidfs(idx+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	for(int _=1;_<=T;_++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			sizesubtree[i]=0;
		}
		ans=0;
		number=0;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			tree[p[i]].push_back(i);
		}
		if(n<=7)
		{
			baolidfs(1);
			cout<<ans<<endl;
		}
		else
		{
			
			dfs(1,0);
			for(int i=1;i<=n;i++)
			{
				sort(tree[i].begin(),tree[i].end(),cmp);
			}
			build(1);
			query(1);
			for(int i=1;i<=n;i++)
			{
				r=LONG_MIN,l=LONG_MAX;
				query(i);
				if(l==0)
				{
					ans+=r+1;
				}
			}
			cout<<ans<<endl;
		}
		for(int i=1;i<=n;i++)
		{
			tree[i].clear();
		}
	}
	return 0;
}
