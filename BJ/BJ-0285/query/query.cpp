#include <bits/stdc++.h>
using namespace std;
const int N=5e4+10,M=3010;
int l1=1,r1=0;
pair<long long,int> b[N];
long long s[N],a[N],ans1[M][M];
int l[N],r[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,q,i,j,k,f=1;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		if(l[i]!=r[i])
			f=0;
	}
	if(f)
	{
		for(i=1;i<=q;i++)
		{
			unsigned long long ans=0;
			l1=1;
			r1=0;
			for(j=1;j<=n;j++)
			{
				while(l1<=r1&&b[l1].second<=(j-l[i]))
					l1++;
				if(j<=(n-l[i]+1))
				{
					long long x=s[j+l[i]-1]-s[j-1];
					while(l1<=r1&&b[r1].first<=x)
						r1--;
					b[++r1]=make_pair(s[j+l[i]-1]-s[j-1],j);
				}
				ans^=1ull*j*b[l1].first;
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	for(i=1;i<=n;i++)
	{
		l1=1;
		r1=0;
		for(j=1;j<=n;j++)
		{
			while(l1<=r1&&b[l1].second<=(j-i))
					l1++;
			if(j<=(n-i+1))
			{
				long long x=s[j+i-1]-s[j-1];
				while(l1<=r1&&b[r1].first<=x)
					r1--;
				b[++r1]=make_pair(s[j+i-1]-s[j-1],j);
			}
			ans1[i][j]=b[l1].first;
		}
	}
	for(i=1;i<=q;i++)
	{
		unsigned long long ans=0;
		for(j=1;j<=n;j++)
		{
			long long y=-1e18;
			for(k=l[i];k<=r[i];k++)
				y=max(y,ans1[k][j]);
			ans^=1ull*j*y;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
