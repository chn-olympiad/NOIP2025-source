#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int a[100010];
ll qzh[100010];
ll maxx[3010][3010];
ll maxx2[50010][40];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	int q;
	cin>>q;
	if(n<=3000)
	while(q--)
	{
		memset(maxx,-0x3f3f3f3f,sizeof maxx);
		int L,R;
		cin>>L>>R;
		ull sum=0;
		for(int l=1;l<=n;l++)
		{
			ll ans=-1000000000000000000LL;
			for(int lenn=1;lenn<L;lenn++)
			{
				maxx[l][lenn]=maxx[l-1][lenn+1];
				ans=max(ans,maxx[l][lenn]);
			}
			for(int lenn=L;lenn<=R&&l+lenn-1<=n;lenn++)
			{
				maxx[l][lenn]=max(maxx[l-1][lenn+1],qzh[l+lenn-1]-qzh[l-1]);
				ans=max(ans,maxx[l][lenn]);
			}
		//	cout<<ans<<" ";
			sum^=(ull)l*(ull)ans;
		}
		cout<<sum<<'\n';
	}
	else
	while(q--)
	{
		memset(maxx2,-0x3f3f3f3f,sizeof maxx2);
		int L,R;
		cin>>L>>R;
		ull sum=0;
		for(int l=1;l<=n;l++)
		{
			ll ans=-1000000000000000000LL;
			for(int lenn=1;lenn<L;lenn++)
			{
				maxx2[l][lenn]=maxx2[l-1][lenn+1];
				ans=max(ans,maxx2[l][lenn]);
			}
			for(int lenn=L;lenn<=R&&l+lenn-1<=n;lenn++)
			{
				maxx2[l][lenn]=max(maxx2[l-1][lenn+1],qzh[l+lenn-1]-qzh[l-1]);
				ans=max(ans,maxx2[l][lenn]);
			}
		//	cout<<ans<<" ";
			sum^=(ull)l*(ull)ans;
		}
		cout<<sum<<'\n';
	}
	return 0;
}

