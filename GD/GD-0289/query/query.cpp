#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n,q;
ll a[50005],qz[50005];
int main()
{
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		qz[i]=a[i]+qz[i-1];
	}
	cin>>q;
	while(q--)
	{
		int l,r,len;
		unsigned ll ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			ll k=-1e18;
			for(int j=l;j<=r;j++)
			{
				for(int p=max(1,i-j+1);p<=i;p++)
				{
					if(p+j-1>n) continue;
					k=max(k,qz[p+j-1]-qz[p-1]);
				}
			}
			unsigned ll sm=k;
			ans=ans^((unsigned ll)i*sm);
		}
		cout<<ans<<'\n';
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
