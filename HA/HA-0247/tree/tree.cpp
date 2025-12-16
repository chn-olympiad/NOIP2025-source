#include<bits/stdc++.h>
using namespace std;
int t,n,m,p,deep[11000],size[11000],ans,cnt,qz[11000],b[11000],v[11000];
struct ggb{
	int siz,xb;
}a1[11000];
bool cmp(ggb ls1,ggb ls2)
{
	return ls1.siz<ls2.siz;
}
vector<int>a[11000];
void dfs(int u,int fa)
{
	v[u]=1;
	size[u]=1;
	deep[u]=deep[fa]+1;
	for(int i:a[u])
	{
		if(i==fa||v[i]==1) continue;
		dfs(i,u);
		size[u]+=size[i];
	}
}
void dfs2(int u,int fa)
{
	v[u]=1;
	int pt=0;
	qz[u]=cnt;
	cnt--;
	if(size[u]==1) return ;
	for(int i:a[u])
	{
		if(i==fa||v[i]==1) continue;
		pt++;
		a1[pt].siz=size[i];
		a1[pt].xb=i;
	}
	sort(a1+1,a1+pt+1,cmp);
	for(int i=1;i<=pt;i++) dfs2(a1[i].xb,u);
}
void dfs3(int u,int fa)
{
	v[u]=1;
	b[qz[u]]=1;
	if(size[u]==1) return ;
	for(int i:a[u])
	{
		if(i==fa||v[i]==1) continue;
		dfs3(i,u);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		cnt=n-1;ans=0;
		for(int i=1;i<=n*2;i++)
		{
			if(a[i].size()!=0) a[i].pop_back();
			size[i]=0,deep[i]=0,qz[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>p;
			a[i].push_back(p);
			a[p].push_back(i);
		}
		for(int l=1;l<=n;l++) v[l]=0;
		dfs(1,0);
		for(int l=1;l<=n;l++) v[l]=0;
		dfs2(1,0);
		for(int i=1;i<=n;i++)
		{
			for(int l=i;l<=n;l++) v[l]=0;
			for(int l=0;l<=n;l++) b[l]=0;
			dfs3(i,0);
			v[i]=1;
			for(int l=0;l<=n;l++)
			{
				if(b[l]==0)
				{
					ans+=l;
					break; 
				}
			}
		} 
		cout<<ans<<endl; 
	}
	return 0;
}
