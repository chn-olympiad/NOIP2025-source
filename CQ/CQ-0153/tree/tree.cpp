/*
tree
稍加观察，其实你发现子树的 $\operatorname{mex}$ 越大往往要越优。
分析一下，其实完全可以猜测子树内一定满足若 $\operatorname{mex}(S_u)=y$，则 $\forall x\in S_u, x\lt y$。
为什么，你想你大出来的这一个完全没有任何作用对不对。
那么对一个点 $u$，我们针对它的所有子树一个一个分析，我们可以保留若干个子树的答案，同时扔掉一些其它子树来让那些子树凑一个更大的 $\operatorname{mex}$。
这就涉及到，我们可能会跨层转移，因为你可能到了一个高处发现我要不了那么多，我只拿走一点点，让某个子树的答案稍稍地改变一下，这从 $m$ 的范围也能感觉到些许端倪。
那你发现状态复杂了啊，我们几乎不可能快速维护出一个子树被覆写之后答案的变化量。
再想想，我们不去这么搞，我们怎么搞。
没错，这个变化是一条链上的，只有一条链受影响。
我们不会想不开去对着最小的那一个 $\operatorname{mex}$ 操作，准确来说我们应该是对大的动刀？
感觉你熔掉一个子树其实是给祖先一整条链都加了对应的子树大小？
不完全是，多个不同的子树熔掉其实只能选择祖先的一段区间，要么和前面熔掉的配合，给 LCA 链加，要么和另一个的取 $\max$。
子树内已经熔过的不必在意，如果你这里也要熔那么子树那个肯定熔不过你这里。
感觉至少有 $2^n$，你枚举每个子树熔不熔？
不对，不。
脑子要爆了！！！

不会。
*/
#include<bits/stdc++.h>
using namespace std;
constexpr int N=10;
int ans;
int n;
int p[N];
int a[N];
bool vis[N][N];
inline int calc(int u)
{
	int ret=0;
	for(int v=1;v<=n;v++)
	{
		if(p[v]==u)
		{
			ret+=calc(v);
			for(int j=0;j<n;j++)vis[u][j]|=vis[v][j];
		}
	}
	vis[u][a[u]]=true;
	int mex=0;
	while(vis[u][mex])mex++;
	return ret+mex;
}
void dfs(int i)
{
	if(i>n)
	{
		memset(vis,0,sizeof vis);
		int tmp=calc(1);
		ans=max(ans,tmp);
		return;
	}
	for(int j=0;j<n;j++)a[i]=j,dfs(i+1);
	return;
}
inline void solve()
{
	scanf("%d%*d",&n);
	for(int i=2;i<=n;i++)scanf("%d",p+i);
	ans=0;
	dfs(1);
	printf("%d\n",ans);
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}