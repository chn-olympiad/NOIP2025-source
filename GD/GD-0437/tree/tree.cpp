#include <iostream>
#include <vector>
#include <cstring>
#include <cstdio>

using namespace std;

const int N = 15;

int n,a[N],p[N],ans,cnt;
bool vis[N][N];
vector<int>T[N];

void DFS2(int u)
{
	vis[u][a[u]] = 1;
	for(int i = 0;i < T[u].size();i++)
	{
		int v = T[u][i];
		DFS2(v);
		for(int j = 0;j < n;j++) if(vis[v][j]) vis[u][j] = 1;
	}
	for(int i = 0;i <= n;i++) if(!vis[u][i])
	{
		cnt+=i;
		break;
	}
	return;
}

void Check()
{
	memset(vis,0,sizeof(vis));
	cnt = 0;
	DFS2(1);
	ans = max(ans,cnt);
}

void DFS(int k)
{
	if(k == n + 1)
	{
		Check();
		return;
	}
	for(int i = 0;i < n;i++)
	{
		a[k] = i;
		DFS(k + 1);
	}
	return;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		int m,i;
		cin>>n>>m;
		for(i = 1;i <= n;i++) T[i].clear();
		for(i = 2;i <= n;i++)
		{
			cin>>p[i];
			T[p[i]].push_back(i);
		}
		ans = 0;
		DFS(1);
		cout<<ans<<endl;
	}
	return 0;
} 
