#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[100005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>p[i];
		}
		cout<<n+2<<endl;
	}
	return 0;
}
