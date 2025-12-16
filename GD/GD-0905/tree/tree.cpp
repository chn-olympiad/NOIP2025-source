#include <cstdio>
#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

const int MOD=998244353;

int n,m,maxd;
long long ans=0;
int child[8001],outd[8001],fa[8001],dep[8001],a[8001]; 
vector<int> g[8001];
vector<int> ddd[801];

void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		g[fa[i]].push_back(i);
		outd[fa[i]]++;
		dep[i]=dep[fa[i]]+1;
		maxd=max(maxd,dep[i]);
	} 
	queue<int> q;
	for(int i=1;i<=n;i++)
	{
		if(outd[i]==0) q.push(i); 
		ddd[dep[i]].push_back(i);
	}
	while(!q.empty())
	{
		int now=q.front();
		q.pop();
		outd[fa[now]]--;
		if(outd[fa[now]]==0) q.push(fa[now]);
		child[fa[now]]+=child[now]+1;
	}
	bool f=1;
	for(int i=maxd;i>=0;i--)
	{
		//cout<<"#####"<<i<<endl;
		//if(!ddd[i].size()) continue;
		//for(int j:ddd[i]) cout<<j<<" ";
		//cout<<"dddd"<<endl<<endl;
		if(i==maxd) continue;
		else if(f)
		{
			for(int po:ddd[i])
			{
				if(g[po].size()) ans++;
				a[po]=child[po];
				ans+=child[po]+1;
				//cout<<po<<" "<<a[po]<<" "<<ans<<endl;				
			}
			f=0;
		}
		else
		{
			for(int po:ddd[i])
			{
				int nowm=0;
				for(int to:g[po])
				{
					nowm=max(nowm,a[to]);
				}
				a[po]=nowm+1;
				ans+=a[po]+1;
				//cout<<po<<" "<<ans<<endl;
			}
		}
	}
	cout<<ans<<"\n";
	for(int i=1;i<=n;i++) fa[i]=child[i]=outd[i]=0,g[i].clear();
	for(int i=0;i<=maxd;i++) ddd[i].clear();
	ans=0;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
} 
