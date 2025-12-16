#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],z[100005];
int main()
{
	long long i,n,m,t,ans=0,now=0;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++) cin>>x[i]>>y[i],z[i]=x[i]+y[i];
	sort(x+1,x+n+1);
	sort(z+1,z+n+1);
	t=z[1];
	for(i=0;i<=n;i++)
	{
		now+=x[i];
		if(now<=m) ans=max(ans,i+((m-now)/t)*2);
	}
	cout<<ans;
}
/*
3 15
1 7
2 3
3 1

*/
