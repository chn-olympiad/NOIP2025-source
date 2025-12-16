#include<bits/stdc++.h>
using namespace std;
int n,a[50001],q,l[1025],r[1025];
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
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		cout<<pow(2,l[i]+r[i]);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
