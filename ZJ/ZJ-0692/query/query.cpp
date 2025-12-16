#include<bits/stdc++.h>
#define mod 18446744073709551616
using namespace std;
const int maxn=50005;
int n,q,a[maxn];
unsigned long long s[maxn];
bool flag=1;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=a[i]+s[i-1];
	}
	cin>>q;
	while(q--)
	{
		int L,R;
		unsigned long long ans[maxn],r;
		cin>>L>>R;
		for(int i=L;i<=R;i++)
		{
			unsigned long long k=0;
			for(int l=L;l<=R;l++)
			{
				for(int r=R;r>=l;r--)
				{
					unsigned long long t=s[r]-s[l]+a[l];
					k=max(t,k);
				}
			}
			ans[i]=k%mod*i%mod;
		}
		r=ans[1];
		for(int i=2;i<=n;i++) r=r^ans[i];
		cout<<r<<"\n";
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}