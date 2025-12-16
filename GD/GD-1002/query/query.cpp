#include<bits/stdc++.h>
using namespace std;
long long n,q,a[100010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--)
	{
		long long l,r;
		cin>>l>>r;
		cout<<a[l]<<endl;
	}
	return 0;
}
