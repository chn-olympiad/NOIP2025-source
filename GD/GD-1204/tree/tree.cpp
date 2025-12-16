#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
//#define int long long
using namespace std;
const int N=8020;
int n,m;
vector<int> p[N];
int f[N][N],siz[N],g[N][N],h[N];
void dfs(int x)
{
	siz[x]=1;
	if(p[x].empty())
	{
		f[x][0]=1;
		g[x][0]=1;
		return;
	}
	for(auto i:p[x])
	{
		dfs(i);
		siz[x]+=siz[i];
	}
	fo(i,0,siz[x]-1)h[i]=0;
	for(auto i:p[x])
		fo(j,0,siz[x]-1)
			h[j]+=g[i][min(j,siz[i]-1)];
	f[x][siz[x]-1]=siz[x]+1;
	f[x][0]=siz[x];
	fo(j,1,siz[x]-1)
		for(auto i:p[x])	
			f[x][j]=max(f[x][j],f[i][j-1]+h[j-1]-g[i][min(j-1,siz[i]-1)]+j+1);
//	if(x==1)cout<<h[0]<<" "<<h[1]<<" "<<h[2]<<" "<<h[3]<<endl;
	fo(j,0,siz[x]-1)
		g[x][j]=max(g[x][max(j-1,0)],f[x][j]);
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		fo(i,1,n)p[i].clear();
		fo(i,2,n)
		{
			int x;
			scanf("%d",&x);
			p[x].push_back(i);
		}
		fo(i,1,n)
			fo(j,0,n)
				f[i][j]=g[i][j]=-1e9;
		dfs(1);
//		cout<<f[1][3]<<" "<<f[2][2]<<" "<<g[3][0]<<" "<<g[2][2]<<endl;
		cout<<g[1][siz[1]-1]<<endl;
	}
	return 0;	
} 
