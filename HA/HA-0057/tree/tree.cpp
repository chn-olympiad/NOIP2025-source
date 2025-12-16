#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,T,h,fa[N],dep[N],zsh[N],wc[N],ans,d[N];
vector<int> s[N];
void dfs1(int x)
{
	zsh[x]=d[x]=1;
	int len=s[x].size();
	for(int i=0;i<len;i++)
	{
		int y=s[x][i];
		dep[y]=dep[x]+1;
		dfs1(y);
		d[x]=max(d[x],d[y]+1);
		zsh[x]+=zsh[y];
		if(zsh[wc[x]]<zsh[y])
		wc[x]=y;
	}
}
void csh()
{
	ans=0;
	for(int i=1;i<=n;i++)
	{
		s[i].clear();
		wc[i]=0;
	}	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T); 
	while(T--)
	{
		
		scanf("%d%d",&n,&h);
		csh();
		for(int i=2;i<=n;i++)
		scanf("%d",&fa[i]),s[fa[i]].push_back(i);
		dep[1]=0;
		dfs1(1);
		if(h==1)
		{printf("%d\n",n+1);continue;}
		if(h==2)
		{
			ans=zsh[wc[1]]+1;
			int len=s[1].size();
			for(int i=0;i<len;i++)
			{
				int y=s[1][i];
				ans+=zsh[y];
				if(wc[y])
				++ans;
			}
			printf("%d\n",ans);
			continue;
		}
		ans=zsh[wc[1]]+1;
		int len=s[1].size();
		for(int i=0;i<len;i++)
		{
			int y=s[1][i];
			if(zsh[y]==1)
			++ans;
			else if(d[y]==2)
			{
				if(zsh[y]==2)
				ans+=3;
				else if(zsh[y]==3)
				ans+=4;
			}
			else if(d[y]==3)
			{
				if(zsh[y]==3)
				ans+=6;
				else if(zsh[y]==4)
				ans+=7;
			}
			else if(d[y]>3)
			ans+=(zsh[y]+1)*zsh[y]/2;
		}
	}
	return 0;
}
