#include<bits/stdc++.h>
using namespace std;
//freopen//freopen//freopen//freopen
long long t,n,m,p[8005];
struct Tree
{
	long long fa;
	long long val;
}tr[8005];
void build(int o,int l,int r)
{
	if(l==r&&o!=1)
	{
		tr[o].fa=p[l-1];
	}
	build(o<<1,1,n);
	build(o<<1|1,1,n);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int j=1;j<=t;j++)
	{
		cin>>n>>m;
		for(int i=1;i<=n-1;i++)
		{
			cin>>p[i];
		}
		build(1,1,n);
	}
	return 0;
}





//heart c.c. but not f
