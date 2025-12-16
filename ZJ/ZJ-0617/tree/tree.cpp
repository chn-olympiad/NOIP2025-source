#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define ft first
#define sc second
#define lowbit(x) ((x)&(-(x)))

const int N=8008,M=808;

vector< pii > v[N];
int d[N],cnt[N],x[N];
int T,n,m;

void dfs(int pos)
{
	for(pii i:v[pos])
	{
		int u=i.ft;
		d[u]=d[pos]+1;
		dfs(u);
		cnt[pos]+=cnt[u]+1;
	}
	return ;
}

ll solve(int p)
{
	ll ans=0;
	for(pii& i:v[p])
		i.sc=cnt[i.ft]+1;
	sort(v[p].begin(),v[p].end(),[](pii a,pii b){return a.sc>b.sc;});
	for(pii i:v[p])
	{
		int u=i.ft,w=i.sc;
		ll tmp=solve(u);
		if(tmp<=w)
		{
			if(x[p]==0)
				ans++;
			x[p]+=w;
		}
		else
		{
			ans+=tmp;
			x[p]=max(x[p],x[u]+1);
		}
	}
	return ans+x[p]+1;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

	cin>>T;
	while(T--)
	{
		for(int i=1;i<=n;i++)
			v[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int fh;
			cin>>fh;
			v[fh].push_back({i,0});
		}
		memset(d,0,sizeof(d));
		memset(x,0,sizeof(x));
		memset(cnt,0,sizeof(cnt));
		d[1]=0;
		dfs(1);
		cout<<solve(1)<<"\n";
	}
	cout<<endl;
	return 0;
}

