#include<bits/stdc++.h>
using namespace std;
long long t,n,m,ye[10000];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int l=1;l<=t;l++)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++) cin>>ye[i];
		cout<<n-1+n;
	}
	return 0;
}
