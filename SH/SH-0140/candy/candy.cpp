#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,a[100100],minn=10000000000000,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		minn=min(minn,x+y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
	ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)
			break;
		ans=max(ans,i+m/minn*2);
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
