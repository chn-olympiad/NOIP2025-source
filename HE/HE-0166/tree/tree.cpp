#include<bits/stdc++.h>
using namespace std;
const int N=8e3+50;
const int mod=998244353;
int t;
int n,m;
bool ok[N];
long long jz[N];
long long cu[N],ru[N];
long long ans;
vector<int> p[N];
long long sum=0;
int dad[N];
queue<int> q;
void dfs(int u)
{
	for(int i=0;i<p[u].size();i++)
	{
		sum++;
		int to=p[u][i];
		dfs(to);
	}
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>dad[i];
			cu[dad[i]]++;
			ru[i]++;
			p[dad[i]].push_back(i);
		}
		
		for(int i=1;i<=n;i++)
		{
			dfs(i);
			jz[i]=sum;
			sum=0;
		}
//		for(int i=1;i<=n;i++)
//		{
//			cout<<jz[i]<<endl;
//		}
		q.push(1);
		while(!q.empty())
		{
			int now=q.front();
			q.pop();
			long long letai=-1;
			ans+=jz[now]+1;
			for(int i=0;i<p[now].size();i++)
			{
				int to=p[now][i];
				int ww=-1;
				if(jz[to]>letai)
				{
					letai=jz[to];
					ww=to;
				}
				if(ww!=-1)
				{
					q.push(ww);
				}
			}
		}
		cout<<ans<<endl;
		for(int i=1;i<=n;i++)
		{
			ok[i]=false;
			p[i].clear();
			cu[i]=0;
			ru[i]=0;
			jz[i]=0;
			dad[i]=0;
		}
	}
	return 0;
} 
