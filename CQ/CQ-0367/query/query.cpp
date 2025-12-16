#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
const unsigned long long mod=18446744073709551616;
int a[N],qz[N],dp[N][N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],qz[i]=qz[i-1]+a[i];
	int q;
	cin>>q;
	while(q--)
	{
		int L,R,ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			int w=-1e18;
			for(int len=L;len<=R;len++)
			{
				for(int l=max(1ll,i-len+1);l<=min(i,n-len+1);l++)
				{
					int r=l+len-1;
					w=max(w,qz[r]-qz[l-1]);
				}
			}
			ans=ans^(w*i);
		}
		unsigned long long v;
		if(ans<0) v=ans+mod;
		else v=ans;
		cout<<v<<"\n";
	}
	return 0;
}
