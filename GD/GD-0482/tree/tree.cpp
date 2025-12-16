#include<bits/stdc++.h>
using namespace std;
int T,n,m,b[11451],f[11451],ans,maxd,p[11451];
vector<int> a[11451];
struct st
{
	int num,d,s;
}t[11451];
void dfs(int x,int dd)
{
	t[x].d=dd,t[x].num=x;
	if(a[x].size()>0) t[x].s=1;
	else t[x].s=0;
	maxd=max(maxd,dd);
	for(int i=0;i<a[x].size();i++) dfs(a[x][i],dd+1);
}
bool cmp(st xx,st yy)
{
	if(xx.d==yy.d) return xx.s>yy.s;
	return xx.d>yy.d;	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		ans=0,maxd=0;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(p,0,sizeof(p));
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",&f[i]),a[f[i]].push_back(i);
		dfs(1,0);
		sort(t+1,t+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			if(p[t[i].num]==0) 
			{
				p[t[i].num]=b[f[t[i].num]],b[f[t[i].num]]++;
				if(p[t[i].num]==0) ans++; 
			}
			else ans+=p[t[i].num]+1,b[f[t[i].num]]=max(b[f[t[i].num]],p[t[i].num]+1);
			p[f[t[i].num]]=max(p[f[t[i].num]],p[t[i].num]+1);
		}
		printf("%d\n",ans);
	}
	return 0;
}
