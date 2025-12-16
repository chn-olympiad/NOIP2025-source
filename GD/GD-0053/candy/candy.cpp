#include<iostream>
#include<algorithm>
using namespace std;
#define N 100010
#define int long long
int n,m,x[N],y[N];
int val=1000000000000000000,a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		a[i]=x[i];
		val=min(val,x[i]+y[i]);
	}
	sort(a+1,a+n+1);
	int ans=0;
	ans=(m/val)*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)
		 break;
		ans=max(ans,i+(m/val)*2);
	}
	cout<<ans<<endl;
}
