#include <bits/stdc++.h>
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define mkp make_pair
using namespace std;
const int N=3010;
int n,a[N],s[N],b[N],c[N][N],m;
priority_queue<pii > q;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int l=1;l<=n;l++)
	{
		for(int i=1;i+l-1<=n;i++) b[i]=s[i+l-1]-s[i-1];
		for(int i=1;i<=n;i++)
		{
			if(i+l-1<=n) q.push(mkp(b[i],i));
			while(q.top().se+l-1<i) q.pop();
			c[i][l]=q.top().fi;
		}
	}
	cin>>m;
	while(m--)
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			int mx=-1e9;
			for(int j=l;j<=r;j++) mx=max(mx,c[i][j]);
			ans^=((ull)mx*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
