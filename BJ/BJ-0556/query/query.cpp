#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[50005],s[50005];
deque<int> q;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,_;
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>_;
	int ql,qr;
	while (_--)
	{
		cin>>ql>>qr;
		unsigned long long ans=0;
		for (int i=1;i<=n;i++)
		{
			int k=-1e18;
			while (!q.empty())
				q.pop_back();
			if (i<qr)
			{
				for (int j=i;j<qr;j++)
				{
					while (!q.empty()&&s[q.back()]<s[j])
						q.pop_back();
					q.push_back(j);
				}
			}
			for (int j=max(1ll,i-qr+1);j<=min(i,n-ql+1);j++)
			{
				while (!q.empty()&&q.front()<j+ql-1)
					q.pop_front();
				while (!q.empty()&&s[q.back()]<s[j+qr-1])
					q.pop_back();
				q.push_back(j+qr-1);
				k=max(k,s[q.front()]-s[j-1]);
			}
			ans^=(unsigned long long)(k)*(unsigned long long)(i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
