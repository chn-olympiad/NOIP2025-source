#include<bits/stdc++.h>
using namespace std;

const int N=100005;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m,ans,zyz;
	int a[N];
	cin>>c>>t>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		ans=a[i];
		zyz=ans/a[1];
	}
	ans==ans%zyz;
	cout<<ans<<endl;
	return 0;
}
