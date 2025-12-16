#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,a[100001],b[100001],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int z=1;z<=n;z++)
	{
		cin>>a[z]>>b[z];
		b[z]+=a[z];
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	ans=2*(m/b[1]);
	for(int z=1;z<=n;z++)
	{
		if(m<a[z])
		  break;
		m-=a[z];
		ans=max(ans,z+2*(m/b[1]));
	}
	cout<<ans;
	return 0;
}
