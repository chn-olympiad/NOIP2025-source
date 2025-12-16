#include <bits/stdc++.h>
using namespace std;

void qr(int &t)
{
	t=0;
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	while(isdigit(c))
	{
		t=(t<<3)+(t<<1)+c-48;
		c=getchar();
	}
}

void qr(long long &t)
{
	t=0;
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	while(isdigit(c))
	{
		t=(t<<3)+(t<<1)+c-48;
		c=getchar();
	}
}

int t,n,m,p[8003];
int dep[8003],siz1[8003],siz2[8003];
vector<int> son[8003];

int val[8003],ans[8003];

bool cmp(int x,int y)
{
	if(siz1[x]!=siz1[y])return siz1[x]>siz1[y];
	else return siz2[x]>siz2[y];
}

void dfs1(int x)
{
	siz1[x]=siz2[x]=1;
	for(auto y:son[x])
	{
		dfs1(y);
		siz1[x]=max(siz1[x],siz1[y]+1);
		siz2[x]+=siz2[y];
	}
}

void dfs2(int x,int f)
{
	val[x]=0;ans[x]=1;
	for(auto y:son[x])
	{
		if(y==son[x][0])
		{
			dfs2(y,f);
			val[x]=val[y]+1;
			ans[x]=val[x]+1+ans[y];
		}
		else
		{
			dfs2(y,y);
			if(ans[y]<siz2[y]*(dep[y]-dep[f]))
			{
				val[x]+=siz2[y];
				ans[x]+=siz2[y];
			}
			else
			{
				ans[x]+=ans[y];
			}
		}
		
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	qr(t);
	while(t--)
	{
		qr(n),qr(m);
		for(int i=2;i<=n;i++)
		{
			son[i].resize(0);
			qr(p[i]);
			dep[i]=dep[p[i]]+1;
			son[p[i]].push_back(i);
		}
		dfs1(1);
		for(int i=1;i<=n;i++)
		{
			sort(son[i].begin(),son[i].end(),cmp);
		}
		dfs2(1,1);
		printf("%d\n",ans[1]);
	}
	return 0;
}
