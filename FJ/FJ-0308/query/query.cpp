#include <iostream>
using namespace std;
const int N=5e4+5;
int n,a[N],q,l,r,b[N];
long long k,ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","W",stdout);
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		ans=l*a[l]<<'\n';
		cout<<ans;
	}
	return 0;
}
