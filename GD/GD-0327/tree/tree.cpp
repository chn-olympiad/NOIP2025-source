#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
const int N=365;
using namespace std;
int n,m;
vector<int>E[N];
int L[N],R[N],tim;
void pdfs(int u)
{
	L[u]=++tim;
	for(int v:E[u]) pdfs(v);
	R[u]=tim;
}
ll res;
int p[N];
bool vis[N][N];
void dfs(int now,ll sum)
{
	if(now==0)
	{
		if(sum>res) res=sum;
		return;
	}
	for(int i=L[now]+1;i<=R[now];i++) vis[now][p[i]]=1;
	int c=0;
	for(int i=0;i<n;i++) if(!vis[now][i]){c=i;break;}
	for(int i=0;i<n;i++)
		if(!vis[now][i])
		{
			p[L[now]]=i;
			int cc=c;
			if(c==i)
			{
				for(int j=i+1;j<n;j++)
					if(!vis[now][j]){cc=j;break;}
			}
			dfs(now-1,sum+cc);
		}
	for(int i=L[now]+1;i<=R[now];i++) vis[now][p[i]]=0;
}
void mian()
{
	scanf("%d%d",&n,&m);
	for(int i=2,f;i<=n;i++)
		scanf("%d",&f),E[f].pb(i);
	pdfs(1);
	dfs(n,0);
	printf("%lld\n",res);
	res=0;tim=0;
	for(int i=1;i<=n;i++) E[i].clear();
}
int T;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) mian();
	return 0;
}

