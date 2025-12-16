#include<bits/stdc++.h>
using namespace std;
const long long N=8e3+5;
long long n,m,T,ans;
long long fa[N],t[N],d[N];
vector<long long> a[N];
long long dfs(long long x,long long w)
{
	long long sum=0,cnt=1;
	for(long long i=0;i<a[x].size();i++)
	{
		long long c=dfs(a[x][i],w+1);
		sum=max(sum,c);
		cnt+=c;
	}
	d[x]=cnt;
	return cnt;
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		ans=0;
		for(long long i=0;i<N;i++)a[i].clear();
		cin>>n>>m;
		for(long long i=2;i<=n;i++)
		{
			cin>>fa[i];
			t[fa[i]]++;
			a[fa[i]].push_back(i);
		}
		dfs(1,1);
		queue<long long> q;
		q.push(1);
		while(!q.empty())
		{
			long long x=q.front();
			q.pop();
			ans+=d[x];
			long long sum=0,v=-1;
			for(long long i=0;i<a[x].size();i++)
			{
				if(sum<d[a[x][i]])
				{
					v=a[x][i];
					sum=d[v];
				}
			}
			if(v!=-1)q.push(v);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
