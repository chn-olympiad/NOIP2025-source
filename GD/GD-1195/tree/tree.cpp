#include <bits/stdc++.h>
using namespace std;

template<class T>void Max(T &x,T y) { if (y>x) x=y; } 
const int N=8010;
int n,m;
int h[N],e[N],ne[N],idx;
void add(int u,int v) { e[idx]=v, ne[idx]=h[u],h[u]=idx++; }
int deg[N]; bool leaf[N]; int sz[N];
int f[N][N];
int buc[N][N];
int t[N][N]; 
int tmp[N];

void clr(int u) { for (int i=0;i<=n;i++) f[u][i]=-1e9; }

void Merge(int u,int v)
{
	if (leaf[v]) return;
	for (int i=0;i<=sz[u]+1;i++) for (int j=0;j<=sz[u];j++) t[i][j]=-1e9;
	for (int i=0;i<=sz[u]+1;i++) 
	{
		for (int k=0;k<sz[u];k++)
		{
			Max(t[i][k], buc[i][k]);
			if (k>=sz[v])
			{
				for (int j=0;j<=sz[v]+1;j++)
				{
					Max(t[max(i,j+1)][k-sz[v]],buc[i][k]+f[v][j]);
				}
			}
		}
	}
	for (int i=0;i<=sz[u]+1;i++) for (int k=0;k<sz[u];k++) buc[i][k]=t[i][k];
} 

void dfs(int u)
{
	leaf[u]=true; bool flag=false; sz[u]=1; int son=0;
	for (int i=h[u];i!=-1;i=ne[i])
	{
		int v=e[i];
		dfs(v); leaf[u]=false; flag|=!leaf[v]; sz[u]+=sz[v]; son+=leaf[v];
	}
	if (leaf[u]) return;
	if (!flag)
	{
		clr(u);
		for (int i=1;i<=deg[u];i++)
			f[u][deg[u]-i+1]=i+deg[u]-i+2;	
		return;
	}
	for (int i=0;i<=sz[u]+1;i++) for (int j=0;j<=sz[u];j++) buc[i][j]=-1e9;
	buc[0][sz[u]-son-1]=0;
	for (int i=h[u];i!=-1;i=ne[i])
	{
		int v=e[i];
		Merge(u,v); 
	}
	clr(u);
	for (int i=1;i<=sz[u]+1;i++)
		for (int k=0;k<sz[u]-son-1;k++)
			Max(f[u][i+k], buc[i][k]);
	
	for (int i=0;i<=n;i++) tmp[i]=-1e9;
	for (int i=0;i<=son;i++) 
		for (int j=1;j<=sz[u]+1;j++)
			Max(tmp[j+son-i],f[u][j]+i);
	for (int i=1;i<=sz[u]+1;i++) f[u][i]=tmp[i];
	
	for (int i=1;i<=sz[u]+1;i++) f[u][i]+=i+1;
} 

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin >> T;
	while (T--)
	{
		cin >> n >> m;
		fill(h+1,h+n+1,-1), idx=0;
		fill(deg+1,deg+n+1,0);
		for (int i=2;i<=n;i++)
		{
			int p; cin >> p;
			add(p,i); deg[p]++;
		}
		dfs(1);
		
		int ans=0;
		for (int i=0;i<=n;i++) 
		{
			ans=max(ans,f[1][i]);
			//cout << i << " " << f[1][i] << "\n";
		}
 		cout << ans << "\n"; 
	}
	
	return 0; 
}

/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3 

1
5 2
1 1 2 2

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12


*/
