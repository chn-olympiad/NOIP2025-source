/*
10:05 first happily build the tree.

10:15 have some simple ideas.

10:52 i think im really close to the right si lu
but i think my dp has some tanxin problems.
its soooooooo disgusting.
its like O(2^son). but if so, idk how to write a absolutly correct dp.
my brain is like boom boom boom. >_<

10:55 if i write a extreme code, can sisief give me some pts qwq.

11:16 write 1/2 code and then don't know how to write. 0pts then.
maybe i can think about the m<=2. yebuhui zenmeban.

11:22 i give up. go to T4. maybe this is a blue or purple problem. hard enough.
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define clr(x,y) memset(x,y,sizeof x)

const int N=8005,M=805;
int t,n,pre[N],cur,dep[N],dp[N][2],maxdep;
struct edge
{
	int l,r,nxt;
}e[M*2];

void ae(int u,int v) {e[++cur]={u,v,pre[u]},pre[u]=cur;}

void get_dep(int x,int f)
{
	dep[x]=dep[f]+1;
	for(int i=pre[x];i;i=e[i].nxt)
	{
		int r=e[i].r;
		if(r==f)
		  continue;
		get_dep(r,x);
	}
}

int cnt=0;

void dfs(int x,int f)
{
	bool flag=0;
	for(int i=pre[x];i;i=e[i].nxt)
	{
		int r=e[i].r;
		if(r==f)
		  continue;
		dfs(r,x);
		flag=1;
		dp[x][0]+=dp[r][0];
		dp[x][1]+=dp[r][1];
	}
	if(!flag)
	{
		dp[x][1]=(cnt==0)?1:0;
		dp[x][0]=1;
	}
	else
	{
		dp[x][1]+=(cnt+1);
		dp[x][0]+=(maxdep-dep[x]+1);
	}
	cnt++;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)
	{
		clr(e,0),clr(pre,0),cur=0;
		scanf("%lld",&n);
		for(int i=2,x;i<=n;i++)
		  scanf("%lld",&x),ae(i,x),ae(x,i);
		dep[0]=-1;
		get_dep(1,0);
		for(int i=1;i<=n;i++)
		  maxdep=max(maxdep,dep[i]);
		dfs(1,0);
//		for(int i=1;i<=n;i++)
//		  printf("%lld %lld\n",dp[i][0],dp[i][1]);
		printf("%lld\n",max(dp[1][0],dp[1][1]));
	}
	return (0.0);
}
