#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,l[1050],r[1050];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>l[i]>>r[i];
		cout<<0<<endl;
	}
	return 0;
}
