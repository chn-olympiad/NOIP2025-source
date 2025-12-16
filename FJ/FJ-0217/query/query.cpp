#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,l,r,imax,ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		imax=INT_MIN;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=max(1,i-l+1);j<=min(i+l-1,n);j++)
		    imax=max(imax,a[j]);
		    ans^=((i*imax));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

