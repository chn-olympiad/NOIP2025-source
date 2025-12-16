#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=367;
int n,m,fa[MAXN],lgn,lgx;
vector<int>e[MAXN];
int f[MAXN][300007];
void dp(int x)
{
	for(int i=0;i<=lgx;i++)
	{
		f[x][i]=0;
	}
	int q;
	for(int y=0;y<e[x].size();y++)
	{
		q=e[x][y];
		dp(q);
	}
	
		for(int i=0;i<=lgn;i++)
		{
			f[x][(1<<i)-1]=i;
			for(int y=0;y<e[x].size();y++)
			{
				int w=0;
				q=e[x][y];
				for(int l=0;l<=lgx;l++)
				{
						int k=(l&(1<<i))>>i;
						if(k)
						{
							continue;
						}
						
						w=max(w,f[q][l]);
						
					
				}
				f[x][(1<<i)-1]+=w;
			}
		}
}
void mian()
{
	cin>>n>>m;
	lgn=0;
	while((1<<lgn)<n)
	{
		lgn++;
	}
	lgx=1<<lgn;
	lgx--;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		e[fa[i]].push_back(i);
	}
	dp(1);
	
	
	int ans=0;
	for(int i=0;i<=lgx;i++)
	{
		ans=max(ans,f[1][i]);
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("tree1.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		mian();
	}
	return 0;
}

