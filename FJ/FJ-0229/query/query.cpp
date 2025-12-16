#include <bits/stdc++.h>
using namespace std;
long long n,q,a[50005],s[50005];
void sol()
{
	int L,R;unsigned long long ans=0;
	cin>>L>>R;
	for(int i=1;i<=n;i++)
	{
		long long ki=-(1e18);
		for(int len=L;len<=R;len++)
		{
			for(int j=0;j<=len-1;j++)
			{
				int l=i+1-len+j,r=i+j;
				if(1<=l&&r<=n) ki=max(ki,(s[r]-s[l-1]));
			}
		}
		ans^=(unsigned long long)(i*ki);
	}
	cout << ans << '\n';
}
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--) sol();
	return 0;
}
