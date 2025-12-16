#include<bits/stdc++.h>
using namespace std;
long long n,q,a[50005],L,R;

int main()
{
	freopen("query.in.txt","r",stdin);
	freopen("query.out.txt","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for (int i=1;i<=q;i++)
	{
		cin>>L>>R;
		cout<<(a[i]+a[i+1]+R)/2;
	}
	return 0;
}
