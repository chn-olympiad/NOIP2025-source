#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,res,ans;
int pa[N],dep[N],son[N],sonmax[N];
int t[N];
int h[N],e[N<<1],ne[N<<1],idx=1;
void add(int a,int b)
{
	e[idx]=b;ne[idx]=h[a];h[a]=idx++;
}
void dfst(int u,int pa,vector<int>& c)
{
	if(son[u]==0)
	{
		c.push_back(t[u]);
		res+=(t[u]==0);
		return;
	}
	vector<int>re;
	re.push_back(t[u]);
	for(int i=h[u];i!=-1;i=ne[i])
	{
		int j=e[i];
		if(j!=pa)
		{
			vector<int>xc;
			dfst(j,u,xc);
			for(int i:xc)re.push_back(i);
		}
	}
	sort(re.begin(),re.end());
	unique(re.begin(),re.end());
	c=re;
	int j=0;
	for(int i:re)
		if(i!=j)
			break;
		else j++;
	res+=j;
}
void dfs(int u)
{
	if(u>n)
	{
		res=0;
		vector<int>c;
		dfst(1,0,c);
		if(res>ans)ans=res;
		return;
	}
	for(int i=sonmax[i]+1;i<n;++i)
	{
		bool flag=0;
		t[u]=i;
		int xt;
		if(t[u]>sonmax[pa[u]])
		{
			flag=1;
			xt=sonmax[pa[u]];
			sonmax[pa[u]]=i;
		}
		dfs(u+1);
		if(flag)
		{
			flag=0;
			sonmax[pa[u]]=xt;
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	memset(h,-1,sizeof h);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		memset(son,0,sizeof son);
		ans=0;idx=1;
		int maxs=0;
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;++i)
		{
			scanf("%d",&pa[i]);
			dep[i]=dep[pa[i]]+1;
			son[pa[i]]++;
			add(pa[i],i);
			if(pa[i]!=1)maxs=max(maxs,son[pa[i]]);
		}
		if(m==2)
		{
			for(int i=2;i<=n;++i)
				if(dep[i]==1)
					if(son[i])ans+=son[i]+2;
					else ans++;
			ans+=maxs+2;
		}
		else
		{
			memset(sonmax,-1,sizeof sonmax); 
			dfs(1);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
