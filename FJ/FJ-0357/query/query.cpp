#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
int n,a[50010],q,l,r;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i <= n;i++)
		cin>>a[i];
	cin>>q;
	for(int i = 1;i <= q;i++)
	{
		cin>>l>>r;
		cout<<a[i]<<endl;
	}
	return 0;
}
