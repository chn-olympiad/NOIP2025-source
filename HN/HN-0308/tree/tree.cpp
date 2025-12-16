#include<bits/stdc++.h>
using namespace std;
int n[105],m[105],p[10005],d[105];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		ci>>n[i]>>m;
		for(int j=2;j<=n[i];j++)
		{
			cin>>p[j];
			d[j]=d[p[j]]+1;
		}
		
	}
	return 0;
}
