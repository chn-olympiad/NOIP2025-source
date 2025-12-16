#include<bits/stdc++.h>
using namespace std;
struct node{
    int x,y,z;
}a[100005];
long long n,m,ans,minn=1e18+1,sum;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(minn>=a[i].z)
		{
			minn=a[i].z;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=minn/2)
		{
			sum+=a[i].x;
			ans++;
		}
		if(sum>=m)
		{
			ans--;
			cout<<ans;
			return 0;
		}
	}
	ans=ans+2*(m-sum)/minn;
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
