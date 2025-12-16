#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
const int N = 5e4 + 5;
int n,q,a[N],b[N],sum[N],ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		ans=0;
		if(l==r)
		{
			for(int i=1;i<=n;i++)
				;
		}
		cout<<"0\n";
	}
	return 0;
}