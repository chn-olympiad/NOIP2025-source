#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
long long a[N],s[N];
unsigned long long ans; 
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n,q,L,R;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		ans=0;
		for(int i=L;i<=R;i++)
		{
			long long maxn=-1e18;
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++)
					if(r-l+1<=R&&r-l+1>=L) 
						maxn=max(maxn,s[r]-s[l-1]);
			ans^=maxn;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
