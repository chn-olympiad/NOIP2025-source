#include<bits/stdc++.h>
#define int long long
#define N 50005
using namespace std;
int n,q,a[N],pre[N],ans[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	    cin>>a[i];
	for(int i=1;i<=n;i++)
	    pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		    ans[i]=-1e18;
		for(int i=1;i<=n;i++)
		    for(int j=i+l-1;j<=min(n,i+r-1);j++)
		        for(int k=i;k<=j;k++)
		            ans[k]=max(ans[k],pre[j]-pre[i-1]);
		unsigned int res=0;
		for(int i=1;i<=n;i++)
		    res^=(unsigned int)(i*ans[i]);
		cout<<res<<"\n";
	}
	return 0;
}
// Ԥ�Ƶ÷֣�0~4pts 
