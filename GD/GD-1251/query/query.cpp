#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n;cin>>n;
	vector<long long> lst(n+1),pre(n+1);
	for(int i=1;i<=n;i++)
	{
		cin>>lst[i];
		pre[i]=pre[i-1]+lst[i];//cout<<pre[i]<<" ";
	}//cout<<"\n";
	int q;cin>>q;
	int L,R;
	while(q--)
	{
		cin>>L>>R;
		unsigned long long ans=0;
		for(int k=1;k<=n;k++)
		{
			long long mx=LLONG_MIN;
			for(int l=1;l<=n;l++)
			{
				for(int r=l;r<=n;r++)
				{
					if(!(l<=k&&k<=r&&L<=r-l+1&&r-l+1<=R)) continue;
					mx=max(mx,pre[r]-pre[l-1]);
					//cout<<l<<","<<r<<"/";
				}
			}//cout<<mx<<" ";
			ans^=(unsigned long long)(k*mx);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
