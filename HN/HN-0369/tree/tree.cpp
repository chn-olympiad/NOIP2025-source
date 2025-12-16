/*
(08:08)
Will the lost be back?
I'm HN-S01226.
at last time I think I will be AFO.
but I'm back.
(躲得过初一，躲不过十五？lol)

yesterday i got a super petal in florr.
according to rp balance,i think i will be AFO because of noip2025.

by the way,wish i succeed!

(08:18)let me just play for fun.
//freopen feropen mian slove AKIOI
//freopen(".in","r",stdout);
don't laugh!i experienced every thing of them in %you competition.
i promise Gen AI will not be used.(NM-S00251 LOL)
至于这个应该没人看到，因为是机器判卷。
已完成今日下次一定大学习。
左右两边的同学都像初一的？被单调队列了。
if chinese turns to kunjinkao...
not important.(08:27)

(08:44)ok now let this be t3 code.
 
wt mex?next.
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read()
	{
	int x=0,f=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*f;
	}
int n,m,vl[100005],fa[100005],mx[14][14],ans=0;
vector<int>e[100005];
void dfs1(int x)
	{
	mx[x][vl[x]]=1;
	for(int i=0;i<e[x].size();i++)
		{
		int d=e[x][i];
		dfs1(d);
		for(int j=0;j<=n;j++)mx[x][j]|=mx[d][j];	
		}
	}
int work()
	{
	memset(mx,0,sizeof mx);
	dfs1(1);int anss=0;
	for(int i=1;i<=n;i++)
		{
		int j=0;
		while(mx[i][j])j++;
		anss+=j;
		}
	return anss;
	}
void dfs(int v)
	{
	if(v==n+1){ans=max(ans,work());return;}
	for(int i=0;i<=n;i++){vl[v]=i;dfs(v+1);}
	}
void sol()
	{
	cin>>n>>m;ans=0;
	for(int i=1;i<n;i++)
		{
		cin>>fa[i];
		e[fa[i]].push_back(i+1);	
		}
	dfs(1);
	cout<<ans<<'\n';
	return;
	}
signed main()
	{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)sol();
	return 0;
	}
