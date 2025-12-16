/*

//freopen
#include<bits\stdc++.h>
#include<windows.h>

gan jue NOIP hao nan
100+0+0+0=100pts
xi wang ming nian hai neng lai
wo shi nai long
xiang shang mi huo xing wei da shang QAQ qwq
    ^    ^
	-------
  |	^   ^ |
  |	 ---  |
  |	|o o| |
  |  ---  |
   _______
|           |
|  w     w  |
|           |
|           |
|           |
|  w    w 	|___---e
|___________|
*/
#include<bits/stdc++.h>
using namespace std;
int TTT,n,m;
int head[200005],to[400004],nxt[400005],tot,ans;
int col[200005],fa[200005];
map<int,int> mp;
void add_edge(int u,int v)
{
	nxt[++tot]=head[u];
	to[tot]=v;
	head[u]=tot;
}
void mmpp(int u,int pre)
{
	mp[col[u]]=1;
	for(int i=head[u];i;i=nxt[i])
	{
		int v=to[i];
		if(v==pre)
			continue;
		mmpp(v,u);
	}
}
int check()
{
	int ret=0;
	for(int i=1;i<=n;++i)
	{
		mp.clear();
		mmpp(i,fa[i]);
		for(int j=0;;++j)
		{
			if(!mp[j])
			{
				ret+=j;
				break;
			}
		}
	}
	return ret;
}
void dfs(int u)
{
	if(u>n)
	{
		ans=max(ans,check());
		return;
	}
	for(int i=0;i<=n;++i)
	{
		col[u]=i;
		dfs(u+1);
	}
}
void my_clear()
{
	tot=0;
	ans=0;
	memset(head,0,sizeof(head));
	memset(to,0,sizeof(to));
	memset(nxt,0,sizeof(nxt));
	memset(col,0,sizeof(col));
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&TTT);
	while(TTT--)
	{
		my_clear();
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;++i)
		{
			scanf("%d",&fa[i]);
			add_edge(i,fa[i]);
			add_edge(fa[i],i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
