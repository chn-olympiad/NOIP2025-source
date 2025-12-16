#include<bits/stdc++.h>
using namespace std;
const long long maxn=8005;
int t,n,m,head,tail;
int fa[maxn],f[maxn],q[maxn];
bool vis[maxn];
long long ans;
vector<int> a[maxn];
void dfs(int u)
{
	vis[u]=1;
	for(auto v:a[u])
	{
		if(not vis[v]) dfs(v);
		q[tail]=v;
		tail++;
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		memset(f,0,sizeof f);
		memset(fa,0,sizeof fa);
		memset(q,0,sizeof q);
		for(int i=0;i<maxn;i++) a[i].clear();
		for(int i=0;i<maxn;i++) vis[i]=0;
		ans=0;
		head=tail=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			fa[i]=x;
			a[x].push_back(i);
		}
		dfs(1);
		q[tail++]=1;
		int c=0;
		f[head]=0;
		for(int i=head+1;i<tail;i++)
		{
			if(fa[q[i]]==fa[q[i-1]]) f[q[i]]=f[q[i-1]]+1;
			else if(not a[q[i]].empty())
			{
				for(auto v:a[q[i]])
				{
					f[q[i]]=max(f[q[i]],f[v]);
				}
				f[q[i]]++;
			}
			else f[i]=0;
		}
		for(int i=head;i<tail;i++)
		{
			int x;
			if(a[q[i]].empty())
			{
				if(f[q[i]]==0) x=1;
				else x=0;
			}
			else x=f[q[i]]+1;
			ans+=x;
		}
		cout<<ans<<"\n";
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}