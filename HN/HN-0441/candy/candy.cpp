#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[100010],y[100010],z[100010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,m,as=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],z[i]=x[i]+y[i];
	sort(x+1,x+1+n);
	sort(z+1,z+1+n);
	for(int i=2;i<=n;i++)
		x[i]+=x[i-1];
	for(int i=0;i<=n;i++)
	{
		if(x[i]>m)
			break;
		int mx=i,qqq=m-x[i];
		mx+=(qqq/z[1])*2;
		as=max(as,mx);
	}
	cout<<as;
	return 0;
}