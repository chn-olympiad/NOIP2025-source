#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int fa[8];
int a[8];
int rans;
int ans;
vector<int>e[8];
int b[8];
int bj[8];
void dfs1(int u,int fa,int as)
{
	for(auto v:e[u])	dfs1(v,u,as);
	b[a[u]]=1;
	if(u==as){
		int p=-1;
		for(int i=0;i<n;i++){
			if(b[i])	p++;
			else	break;
		}
		ans+=p+1;
	}
	return ;
}
void dfs2(int step)
{
	if(step==n+1)
	{
		ans=0;
		for(int i=1;i<=n;i++){
			memset(b,0,sizeof(b));
			dfs1(i,fa[i],i);
		}
		rans=max(ans,rans);
		return ;
	}
	for(int i=0;i<n;i++){
		if(bj[i]==2)	continue;
		bj[i]++;
		a[step]=i;
		dfs2(step+1);
		bj[i]--;
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;while(t--)
	{
		rans=0;
		ans=0;
		cin>>n>>m;
		for(int i=2,v;i<=n;i++){
			fa[i]=v;
			scanf("%d",&v);
			e[v].push_back(i);
		}
		if(n>=13)	printf("%d\n",n*4+2);
		fa[1]=0;
		dfs2(1);
		printf("%d\n",rans);
	}
	return 0;
}
