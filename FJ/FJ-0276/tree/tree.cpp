#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int>e[N];
struct Node{
	int dep,dian;
}depth[805];
int n,m,in[N],p[N],k,t,ol,y,dp[N];
long long ans;
queue<int> q;
void dfs(int u,int fa)
{
	for(auto v:e[u])
	{
		if(v==fa) continue;
		depth[v].dep=depth[u].dep+1;
		m=max(m,depth[v].dep);
		dfs(v,u);
	}
}
bool cmp(Node f,Node g){return f.dep>g.dep;}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		m=0,k=0,ol=0;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x,in[x]++,p[i]=x;
			e[x].push_back(i);
			e[i].push_back(x);
		}
		dfs(1,1);
		for(int i=1;i<=n;i++)
			depth[i].dian=i;
		for(int i=1;i<=n;i++)
		{
			if(depth[i].dep==m-1)
			{
				if(in[depth[i].dian]>k) k=in[depth[i].dian],y=depth[i].dian;
				q.push(depth[i].dian);
				ol++;
			}
		}
		ans=in[y]+2,k=0;
		while(1)
		{
			int o=0;
			memset(dp,0,sizeof(dp));
			while(ol!=o)
			{
				o++;
				int v=q.front();q.pop();
				in[p[v]]+=in[v];
				if(!dp[p[v]])
					q.push(p[v]),k++,dp[p[v]]=1;
				if(y==v) y=p[v];
			}
			ol=k,k=0;
			ans+=in[y]+1;
			if(y==1) break;
		}
		q.pop();
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++) e[i].clear(),in[i]=0,depth[i].dep=0;
	}
	return 0;
}

