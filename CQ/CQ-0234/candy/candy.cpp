#include <bits/stdc++.h>
using namespace std;
#define int long long
#define lowbit(x) (x&-x)
#define endl '\n'

namespace satsujinki{
const int maxn=1e5+10;
int n,m;
pair<int,int>p[maxn];
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
priority_queue<pair<int,int>>iuse;
bool flag[maxn];

bool cmp(pair<int,int>_a,pair<int,int>_b)
{
	return _a.first+_a.second<_b.first+_b.second;
}

void MAIN()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].first>>p[i].second;
	}
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		pq.push({p[i].first,i});
	}
	int ans=0;
	while(pq.size()&&pq.top().first+pq.top().first<p[1].first+p[1].second)
	{
		pair<int,int>top=pq.top();
		pq.pop();
		if(m>=top.first)
		{
			m-=top.first;
			if(flag[top.second])
			{
				pq.push({p[top.second].first,top.second});
			}
			else
			{
				pq.push({p[top.second].second,top.second});
			}
			flag[top.second]^=1;
			ans++;
			iuse.push(top);
		}
		else
		{
			break;
		}
	}
	int pp=m/(p[1].first+p[1].second);
	ans+=pp+pp;
	m-=pp*(p[1].first+p[1].second);
	while(iuse.size()&&m+iuse.top().first>=p[1].first+p[1].second)
	{
		m+=iuse.top().first;
		iuse.pop();
		m-=p[1].first+p[1].second;
		ans++;
	}
	while(pq.size())
	{
		pair<int,int>top=pq.top();
		pq.pop();
		if(m>=top.first)
		{
			m-=top.first;
			if(flag[top.second])
			{
				pq.push({p[top.second].first,top.second});
			}
			else
			{
				pq.push({p[top.second].second,top.second});
			}
			flag[top.second]^=1;
			ans++;
		}
		else
		{
			break;
		}
	}
	cout<<ans<<endl;
}
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	satsujinki::MAIN();
//while(1);
	return 0;
}
/*
time:1.0S
memory:512MiB
real:5MB


*/
