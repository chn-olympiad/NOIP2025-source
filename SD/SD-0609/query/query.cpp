#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=5e4+10;
int n;
int a[N];
int s[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		ull ans=0;
		int nans=-1e18;
		for(int p=1;p<=n;++p)
		{
			for(int l=1;l<=p;++l)
			{
				for(int r=p;r<=n;++r)
				{
					if((r-l+1)>=L&&(r-l+1)<=R)
					{
						nans=max(nans,s[r]-s[l-1]);
					}
				}
			}
//			cout<<nans<<"\n";
			ans=ans^(ull)((ull)p*(ull)nans);
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
/*
4
2 4 5 -1
3
1 2
3 4
1 4

*/
