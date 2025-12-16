#include<bits/stdc++.h>
using namespace std;
int n,m;
int t;
int fa;
int d[8005];
vector<int> er[8005];
int val[8005];
long long ans;
void dfs(int nw=1)
{
	if(d[nw]==0)
    {
        val[nw]=1;
    }
	else if(d[nw]==1)
	{
		val[nw]=er[nw].size()+1;
		ans++;
	}
	else
	{
		for(int i=0;i<er[nw].size();i++)
		{
			dfs(er[nw][i]);
			val[nw]=max(val[nw],val[er[nw][i]]+1);
		}
	}
	er[nw].clear();
	ans+=val[nw];
}
void fds(int nw=1)
{
	if(er[nw].size()==0)d[nw]=0;
	else
	{
		for(int i=0;i<er[nw].size();i++)
		{
			fds(er[nw][i]);
			d[nw]=max(d[nw],d[er[nw][i]]+1);
		}
	}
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
		ans=0;
		cin>>n>>m;
		d[1]=val[1]=0;
		for(int i=2;i<=n;i++)cin>>fa,er[fa].emplace_back(i),val[i]=d[i]=0;
		fds();
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
