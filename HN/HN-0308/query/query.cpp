#include<bits/stdc++.h>
using namespace std;
int a[10005],L[10005],R[10005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	for(int j=1;j<q;j++)
	{
		cin>>L[j]>>R[j];
	}
	return 0;
}
