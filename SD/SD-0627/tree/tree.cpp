#include<bits/stdc++.h>
using namespace std;
const int N = 15;
int T, n, m, p[N], a[N], ans;
vector<int> c[N];
bool st[N][N];
int t(int u)
{
	int res = 0;
	st[u][a[u]] = 1;
	for(int v : c[u])
	{
		res += t(v);
		for(int i=0;i<n;i++)
			st[u][i] |= st[v][i];
	}
	for(int i=0;i<n;i++) if(st[u][i]==0) return res+i;
	return res+n;
}
void ss(int u)
{
	if(u>n)
	{
		memset(st,0,sizeof(st));
		ans = max(ans,t(1));
		return;
	}
	for(int i=0;i<n;i++) a[u]=i, ss(u+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) c[i].clear();
		for(int i=2;i<=n;i++) cin>>p[i], c[p[i]].push_back(i);
		ss(1);
		cout<<ans<<endl;
	}
	return 0;
}

