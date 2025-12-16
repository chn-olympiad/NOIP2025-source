#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m;
struct s{
	int dp,p;
};

int cmp(s a,s b)
{
	return a.dp>b.dp;
}

s dp[10009];
ll son[10009];
ll fa[10009];
vector<int>v[10009];
ll e[10009];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		memset(son,0,sizeof(son));
		memset(fa,0,sizeof(fa));
		memset(v,0,sizeof(v));
		memset(dp,0,sizeof(dp));
		memset(e,0,sizeof(e));
		cin>>n>>m;
		dp[1].p=1;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			son[x]++;
			fa[i]=x;
			dp[i].dp=dp[x].dp+1;
			dp[i].p=i;
			v[x].push_back(i);
		}
		
		sort(dp+1,dp+1+n,cmp);
		
		for(int i=1;i<=n;i++)
		{
			int p=dp[i].p;
			son[fa[p]]+=son[p];
		}
		
		int ans=0;
		queue<int>q;
		q.push(1);
		while(q.size())
		{
			int x=q.front();
			q.pop();
			if(e[x]==1) continue;
			e[x]=1;
			int maxl=0;
			int np=0;
			for(int i=0;i<v[x].size();i++)
			{
				int to=v[x][i];
				if(son[to]>=maxl)
				{
					maxl=son[to];
					np=to;
				}
			}
			ans+=(maxl+1);
			if(v[np].size())
			{
				q.push(np);
			}

		}
		ans+=(son[1]+1);
		int fl=0;
		if(v[1].size()>1)
		{
			fl=1;
			for(int i=0;i<v[1].size();i++)
			{
				int to=v[1][i];
				if(son[to]==0) fl=0;
			}
		}
		if(fl==1) ans++;
		cout<<ans<<"\n";
	}
	
	return 0;
}
 
