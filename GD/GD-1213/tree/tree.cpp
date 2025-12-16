#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
long long t,n,m,fa[8010],ans,sz[8010],tmp;
vector<int>son[8010];
int read()
{
	char c;int flag=1,bs=0;c=getchar();
	while(c>'9'||c<'0'){if(c=='-')flag=-1;c=getchar();}
	while('0'<=c&&c<='9')bs=bs*10+int(c-'0'),c=getchar();
	return bs*flag;
}
bool cmp(int x,int y)
{
	return sz[x]>sz[y];
}
int dfs(int x,int nm)
{
	if(son[x].empty())return (nm?0:ans++),0;int maxn=0;
	sort(son[x].begin(),son[x].end(),cmp);
	for(int _=0;_<son[x].size();_++)
	{
		int y=son[x][_];
		maxn+=sz[y];dfs(y,nm);
	}
	return ans+=maxn+2,maxn+1;
}
void dfs2(int x)
{
	sz[x]=1;
	for(int _=0;_<son[x].size();_++)
	{
		int y=son[x][_];
		dfs2(y);sz[x]+=sz[y];
	}
	return ;
}
int main()
{
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		n=read();m=read();
		for(int i=1;i<=n;i++)son[i].clear(),fa[i]=0;ans=0;
		for(int i=2;i<=n;i++)fa[i]=read(),son[fa[i]].push_back(i);
		dfs2(1);dfs(1,0);cout<<(n+1)*n/2<<endl;
	}
	return 0;
}


