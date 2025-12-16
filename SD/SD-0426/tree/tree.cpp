#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+7;
vector<int> e[N];
int fa[N],into[N],d[N];
struct asd{
	int x,id;
};
bool operator <(asd x,asd y)
{
	return x.x<y.x;
}
priority_queue<asd> q;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>v;
			u=i;
			e[u].push_back(v);
			fa[u]=v;
			into[v]++;
		}
		for(int i=1;i<=n;i++)
		{
			if(into[i]==0)
			{
				q.push({d[i],i});
			}
		}
		while(!q.empty())
		{
			asd op=q.top();q.pop();
			fa[op.id]=d[fa[op.id]];d[fa[op.id]]++;
			into[fa[op.id]]--;
			if(into[fa[op.id]]==0)
			{
				q.push({d[fa[op.id]],fa[op.id]});
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans+=d[i];
		}
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
			fa[i]=d[i]=into[i]=0;
		}
	}
	return 0;
}

