#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,p[N],son[N],mx,ans,son1[N];
vector<int> vec[N];
int val[N],cnt,pri;
bool have[N];
void dfs(int u)
{
	for(int v:vec[u])
	{
		dfs(v);
	}
	if(son[u]==0) memset(have,0,sizeof have);
	have[val[u]]=1;
	for(int i=0;i<=n;i++)
	{
		if(!have[i])
		{
			cnt+=i;
			break;
		}
	}
}
void dfs1(int step)
{
	if(step==n+1)
	{
		memset(have,0,sizeof have);
		cnt=0;
		dfs(1);
		pri=max(cnt,pri);
		return;
	}
	for(int i=0;i<n;i++)
	{
		val[step]=i;
		dfs1(step+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
	{
		memset(son,0,sizeof son);
		pri=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			son[p[i]]++;
			if(p[i]==1) son1[i]=1;
			else son1[i]=0;
			vec[p[i]].push_back(i);
		}
		if(m<=2)
		{
			mx=ans=0;
			for(int i=2;i<=n;i++)
			{
				if(son[i])
				{
					ans+=son[i]+2;
					mx=max(son[i]+2,mx);
				}
				else if(son1[i]) ans++,mx=max(mx,2);
			}
			cout<<ans+mx<<endl;
		}
		else
		{
			dfs1(1);
			cout<<pri<<endl;
		}
		for(int i=1;i<=n;i++) vec[i].clear();
	}
	return 0;
}
