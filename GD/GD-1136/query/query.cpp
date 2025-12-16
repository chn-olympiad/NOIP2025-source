#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int a[N];
unsigned int ans;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	int n;
	for(int i=1;i<=n;i++)cin>>a[i];
	int q;
	cin>>q;
	for(int L,R;q;q--)
	{
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			int maxn=0;
			for(int l=1;l<=i;l++)
			{
				int sum=0;
				for(int j=l;j<i;j++)sum+=a[j];
				for(int r=i;r<=n;r++)
				{
					sum+=a[r];
					if(L<=r-l+1&&r-l+1<=R)maxn=max(maxn,sum);
				}
			}
			ans^=maxn;
		}
		cout<<ans<<'\n'; 
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
