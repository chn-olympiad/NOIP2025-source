#include<bits/stdc++.h>
#define mkp make_pair
using namespace std;

typedef long long ll;
const int maxn=8000+9;

int n,m;
//int indu[maxn];
int p_fa[maxn];
int size[maxn];
int num[maxn]; 
ll val[maxn];
ll dp[maxn];
ll val2[maxn];
vector<int> e[maxn];

ll ans=0;
void init()
{
	ans=0;
	for(int i=0;i<=n;++i)
	{
		e[i].clear();
		size[i]=0;
		//indu[i]=0;
		val[i]=0;
		dp[i]=0;
		num[i]=0;
		val2[i]=0;
	}
}

void dfs1(int u)
{
	size[u]=1;
	val[u]=0;
	int mxv=0;
	for(auto v:e[u]) //所有儿子中 我只配合val最大的儿子 
	{
		dfs1(v);
		size[u]+=size[v];  
		
		//每个儿子产生的贡献是 给我提供size + 一个val最大的儿子取 0,1,... 
		if(val[v]>val[mxv]) //取一个val最大的儿子 我和其他人配合他 
		{
			mxv=v;
		} 
	} 
	val[u]=val[mxv]+size[u];
}

void dfs2(int u,int depth)
{
	val2[u]=0;
	num[u]=1; //我的目前自由点
	int mx_sizev=0;
	for(auto v:e[u])
	{
		dfs2(v,depth+1);
		//贪
		if( (ll)size[v]*depth >= val[v] ) //配合我 即加入主树 价值更大
		{
			//ans+=0   他自己没有贡献了 
			num[u]+=(ll)size[v]; //每个配合我的点给我的数字加1 
		}
		else
		{
			val2[u]+=val[v];      //不配合我 直接加他自己价值 然后相当于把他剪掉 
			mx_sizev = max( mx_sizev, size[v] );
		}
	}
	
	//更新答案难道我 
	val2[u]+= num[u] + mx_sizev; //我的值 = 不配合我儿子中最大值 + 往上累加我的自由点
	
	return ;
}

void out1()
{
	for(int i=1;i<=n;++i)
		printf("u=%d val=%lld\n",i,val[i]);
}

void solve()
{
	dfs1(1); //得到每个树单干的val
	//out1();
	dfs2(1,1); //决策每个子树单干/跟着我 
	
	printf("%lld\n",(val2[1]));
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	scanf("%d",&t);
	
	++t;
	while(--t)
	{
		scanf("%d %d",&n,&m);
		init();
		
		p_fa[1]=0;
		for(int i=2;i<=n;++i)
		{
			scanf("%d",&p_fa[i]);
			//++indu[p_fa[i]];
			e[p_fa[i]].push_back(i);
		}
		
		solve();
		
	}
	
	return 0;
}
