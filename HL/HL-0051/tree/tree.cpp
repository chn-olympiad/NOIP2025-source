#include <bits/stdc++.h>
using namespace std;

int t,n,m,p[10000];

int nb(int a)
{
	int k;
	if(a=1)
	{
		return 0;
	}
	return nb(a-1)+a;
}

int main ()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=0i<t;i++)
	{
		cin>>n>>m;
		for(int j=1;j<n;j++)
		{
			cin>>p[i];
		}
		cout<<nb(a)<<endl;
	}
	
	return 0;
}