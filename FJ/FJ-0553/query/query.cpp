#include<bits/stdc++.h>
#define int long long
#define N 3005
using namespace std;
int n,q,a[N],b[N],minn[N][N];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]+a[i];
	for(int i=0;i<=n;i++)
	{
		minn[i][i]=b[i];
		for(int j=i+1;j<=n;j++) minn[i][j]=min(minn[i][j-1],b[j]);
	}
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			int res=-1e18;
			for(int j=i;j<=n&&j-i+1<=R;j++)
			{
				int r=j-L+1,l=j-R+1;
				if(r<1) continue;
				l=max(1ll,l),l=min(i,l);
				r=max(1ll,r),r=min(i,r);
//				cout<<i<<" "<<l<<" "<<r<<" "<<j<<endl;
				if(l<=r) res=max(res,b[j]-minn[l-1][r-1]);
			}
//			cout<<res<<" ";
			res*=i;
			ans=ans^(1ull*res);
		}
		cout<<ans<<"\n";
//cout<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
1
1 4
*/
