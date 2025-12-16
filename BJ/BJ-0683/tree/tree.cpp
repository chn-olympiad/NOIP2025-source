#include<bits/stdc++.h>
using namespace std;
const int N=8000+5,MOD=998244353;
int f[N];
bool vis[N][1005];
int cnt[1005];
int mex[N],n,m;
vector<int> G[N];
void dfs(int u)
{
	for(auto v:G[u])
	{
		dfs(v);
	}
	int uu=u;
	memset(cnt,0,sizeof(cnt));
	while(uu!=1)
	{
		cnt[mex[uu]]++;
		uu=f[uu];
	}
	//cout<<mex[u]<<endl;
	cnt[mex[1]]++;
	int maxx=0,id=0;
	for(int i=0;i<=n;i++)
	{
		//cout<<i<<"* "<<cnt[i]<<endl;
		if(maxx<cnt[i])
		{
			maxx=cnt[i];
			id=i;
		}
	}
	uu=u;
	while(uu!=1)
	{
		vis[uu][id]=1;
		if(mex[uu]==id)
		{
			mex[uu]++;
			int idd=id;
			while(vis[uu][++idd])mex[uu]++;
		}
		uu=f[uu];
	}
	vis[1][id]=1;
	if(mex[1]==id)
	{
		mex[1]++;
		int idd=id;
		while(vis[1][++idd])mex[1]++;
	}
	//cout<<u<<" "<<id<<endl;
}
queue<int> q;
int a[N],cn;
void bfs()
{
	q.push(1);
	while(!q.empty())
	{
		int u=q.front();
		a[++cn]=u;
		q.pop();
		for(auto v:G[u])
		{
			q.push(v);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		memset(vis,0,sizeof(vis));
		cin>>n>>m;
		m++;
		for(int i=1;i<=n;i++)mex[i]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			G[f[i]].push_back(i);
		}
		cn=0;
		bfs();
		for(int j=cn;j>=1;j--)
		{
			int uu=a[j];
			memset(cnt,0,sizeof(cnt));
			while(uu!=1)
			{
				cnt[mex[uu]]++;
				uu=f[uu];
			}
			//cout<<mex[u]<<endl;
			cnt[mex[1]]++;
			int maxx=0,id=0;
			for(int i=0;i<=n;i++)
			{
				//cout<<i<<"* "<<cnt[i]<<endl;
				if(maxx<cnt[i])
				{
					maxx=cnt[i];
					id=i;
				}
			}
			uu=a[j];
			while(uu!=1)
			{
				vis[uu][id]=1;
				if(mex[uu]==id)
				{
					mex[uu]++;
					int idd=id;
					while(vis[uu][++idd])mex[uu]++;
				}
				uu=f[uu];
			}
			vis[1][id]=1;
			if(mex[1]==id)
			{
				mex[1]++;
				int idd=id;
				while(vis[1][++idd])mex[1]++;
			}
		}
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			G[i].clear();
			ans+=mex[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}