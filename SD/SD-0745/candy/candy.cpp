#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,INF=1e18+10;
int n,m;
int x[N];
int y[N];
int ans;
int o=INF;
int a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		a[i]=x[i];
		o=min(o,x[i]+y[i]);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++)
	{
		if(i>0)a[i]+=a[i-1];
		ans=max(ans,i+((m-a[i])/o)*2);
	}
	cout<<ans<<endl;
	return 0;
} 
