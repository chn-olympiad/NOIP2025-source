#include<bits/stdc++.h>
/*
#include<windows.h
*/
#define int long long
using namespace std;
int n,m;
int an()
{
	int x=rand();
	return (x<1024?x:an());
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(cin>>n;n;n--)
	{
		cin>>m;
	}
	srand(time(0));
	for(cin>>m;m;m--)
	{
		cout<<an();
	}
	return 0;
}
