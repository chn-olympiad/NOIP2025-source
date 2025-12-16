#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=5e4+5;
int n,m,a[N],d[N],l,r;
priority_queue <pair<int,int> > q;
ull ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],d[i]=d[i-1]+a[i];
	cin>>m;
	while(m--)
	{
		cin>>l>>r;ans=0;
		for(int i=1;i<=n;i++)
		{
			while(q.size()) q.pop();
			int L=min(i,n+1-l),maxn=LLONG_MIN;
			for(int j=l;j<=r&&L+j-1<=n;j++) q.push({d[j+L-1],j+L-1});
			maxn=max(maxn,q.top().first-d[L-1]);
			while(L+r-1>i)
			{
				L--;
				q.push({d[L+l-1],L+l-1});
				while(q.top().second>L+r-1||q.top().second<i) q.pop();
				maxn=max(maxn,q.top().first-d[L-1]);
			}
			ans^=(1ull*i*maxn);		
		}
		cout<<ans<<"\n";
	}
	return 0;
}
