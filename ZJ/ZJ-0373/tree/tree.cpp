#include<bits/stdc++.h>
#define ll long long
using namespace std;
int T,n,m,d[10000],v0[10000],v1[10000],v2[10000],maxd,x,fa[10000];
vector<int>du[810];
int tr(int x){return (x+1)*x/2;}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=0;i<=801;i++)du[i].clear();maxd=1;d[1]=1;
		du[1].push_back(1);
		for(int i=1;i<=n;i++) v0[i]=0,v1[i]=1,v2[i]=1;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&x);
			fa[i]=x;
			d[i]=d[x]+1;du[d[i]].push_back(i);
			maxd=max(maxd,d[i]);
		}
		int ans=0;
		for(int i=maxd;i>=2;i--)
		{
			for(auto j:du[i])
			{
				if(v0[fa[j]]&&v0[fa[j]]>=v0[j]+1)
				{
					if(v2[j]<tr(d[fa[j]]))
					{
						v0[fa[j]]+=1;
						v2[fa[j]]+=1;	//fengxian
						ans-=v2[j]-v0[j]-1;
					}
					else
					{
						ans+=v0[j]+1;
					}
				}
				else{
					v0[fa[j]]=v0[j]+1;
					ans+=v0[j]+1;
					v2[fa[j]]+=v2[j];
					}
			}
		}
		ans+=v0[1]+1;
		printf("%d\n",ans);
	}
	fclose(stdin);	
	fclose(stdout);
	return 0;
}