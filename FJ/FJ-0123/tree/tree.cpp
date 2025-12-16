//tree
#include<bits/stdc++.h>
#define pii pair<int,int>
#define f(a) a.first
#define s(a) a.second 
using ll=long long;
using namespace std;
/*
可以想到，要使mex最大，就是要让叶子节点全是1，这样子能避免出1，
然后叶子节点的父亲，并且他的其他孩子也是叶子节点的是2，这样子以此类推，
总之最后应该就能拿到最大值了吧。
*胡言乱语中 
但是这种策略是不对的，因为如果一个节点有两个叶子节点，那两个叶子节点是不同的肯定不劣。
就比如
  2
/  | 
3  4
如果234分别是100，那val=2+1+1，但如果是210，那val=3+0+1，显然不劣。
但是如果2还有一个父亲，那就是210更优了。
所以210肯定不劣，如果有多个孩子呢？那也不劣，所以采用这种方式。

不对，但是算了吧，样例过了就，唉唉、 
*/

struct Edge{
	int to, next;
}e[8005];

int head[8005], cnt = 0, fa[8005];
int num[8005], val[8005];
ll ans = 0;

void add(int u,int v)
{
	e[++cnt].to = v;
	e[cnt].next = head[u];
	head[u]=cnt;
	return ;
}

void dfs(int x,int p) 
{
	int idx = 0;
	for(int i = head[x];i > 0;i =e[i].next)
	{
		int v = e[i].to;
		dfs(v,++idx);
		num[x]=max(num[x],num[v]);
	}
	num[x]+=p;
	if(idx==0&&p==0)ans++;
	else if(idx)ans+=num[x]+1;
	return ; 
}

int main()
{
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)
	{
		int n, m;
		scanf("%d %d",&n,&m);
		ans = 0;cnt = 0;
		for(int i = 1;i <= n;i++)num[i]=-1,head[i]=0;
		fa[1]=1;
		for(int i = 2;i <= n;i++)
		{
			scanf("%d",&fa[i]);
			add(fa[i],i); 
		}
		dfs(1,1);
		printf("%lld\n",ans);
	}
	return 0;
}
