#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,ans,p[8010],sz[8010],c[8010],yz[8010];
struct st
{
	int a,id;
}d[8010];
vector<int>tree[8010];
bool cmp(st x,st y)
{
	return x.a<y.a;
}
void dfs(int x)
{
	d[x].a=d[p[x]].a+1;
	for(int i=1;i<=tree[x][0];i++)
	{
		dfs(tree[x][i]);
		sz[x]+=sz[tree[x][i]];
//		yz[x]+=sz[tree[x][i]];
		c[x]=max(c[x],c[tree[x][i]]);
	}
	sz[x]++;
	c[x]++;
//	if(c[x]==1)
//	{
//		yz[x]++;
//	}
//	ans+=c[x];
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			d[i].a=0;
			d[i].id=i;
			c[i]=0;
			yz[i]=0;
			sz[i]=0;
			tree[i].clear();
			tree[i].push_back(0);
		}
		for(int i=1;i<=n-1;i++)
		{
			cin>>p[i+1];
			tree[p[i+1]].push_back(i+1);
			tree[p[i+1]][0]++;
		}
		d[1].a=1;
		ans=0;
		dfs(1);
		sort(d+1,d+n+1,cmp);
//		for(int i=1;i<=n;i++)
//		{
//			cout<<d[i].id<<" "; 
//		}
		for(int i=1;i<=n;i++)
		{
			c[i]=0;
		}
//		if(m==2)
//		{
	//		cout<<endl;
			for(int i=n;i>=1;i--)
			{
				int maxx=-1,g=0;
				for(int j=1;j<=tree[d[i].id][0];j++)
				{
	//				cout<<c[tree[d[i].id][j]]<<" ";
					if(maxx<=c[tree[d[i].id][j]]-yz[d[i].id])
					{
						if(maxx==c[tree[d[i].id][j]]-yz[d[i].id])
						{
							if(sz[tree[d[i].id][j]]<sz[tree[d[i].id][g]])
							{
								g=j;
								maxx=c[tree[d[i].id][j]]-yz[d[i].id];
							}
						}
						else
						{
							maxx=c[tree[d[i].id][j]]-yz[d[i].id];
							g=j;
						}
					}
				}
	//			cout<<g<<" ";
				for(int j=1;j<=tree[d[i].id][0];j++)
				{
					if(c[tree[d[i].id][j]]-yz[d[i].id]<=d[i].a&&j!=g)
					{
						c[d[i].id]+=sz[tree[d[i].id][j]];
						yz[d[i].id]+=sz[tree[d[i].id][j]];
	//					ans-=c[tree[d[i].id][j]];
	//					ans+=sz[tree[d[i].id][j]]*d[i].a;
						c[tree[d[i].id][j]]=0;
					}
	//				else
	//				{
	//					
	//				}
				}
				if(maxx!=-1)
				{
	//				ans+=maxx;
					c[d[i].id]+=maxx;
				}
				c[d[i].id]++;
	//			ans+=1;
	//			cout<<d[i].id<<" "<<c[d[i].id]<<endl;
			}
			for(int i=1;i<=n;i++)
			{
				ans+=c[i];
			}
			cout<<ans<<'\n';			
//		}
//		else
//		{
//			for(int i=n;i>=1;i--)
//			{
//				int maxx=-1,g=0;
//				for(int j=1;j<=tree[d[i].id][0];j++)
//				{
//					if(maxx<=c[tree[d[i].id][j]]-yz[d[i].id])
//					{
//						if(maxx==c[tree[d[i].id][j]]-yz[d[i].id])
//						{
//							if(sz[tree[d[i].id][j]]<sz[tree[d[i].id][g]])
//							{
//								g=j;
//								maxx=c[tree[d[i].id][j]]-yz[d[i].id];
//							}
//						}
//						else
//						{
//							maxx=c[tree[d[i].id][j]]-yz[d[i].id];
//							g=j;
//						}
//					}
//				}
//				for(int j=1;j<=tree[d[i].id][0];j++)
//				{
//					if(c[tree[d[i].id][j]]-yz[d[i].id]<=d[i].a&&j!=g)
//					{
//						c[d[i].id]+=sz[tree[d[i].id][j]];
//						yz[d[i].id]+=sz[tree[d[i].id][j]];
//						c[tree[d[i].id][j]]=0;
//					}
//					else
//					{
//						
//					}
//				}
//				if(maxx!=-1)
//				{
//					c[d[i].id]+=maxx;
//				}
//				c[d[i].id]++;
//			}
//			for(int i=1;i<=n;i++)
//			{
//				ans+=c[i];
//			}
//			cout<<ans<<'\n';
//		}
////		for(int i=1;i<=n;i++)
////		{
////			cout<<c[i]<<" ";
////		}
////		cout<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/ 
