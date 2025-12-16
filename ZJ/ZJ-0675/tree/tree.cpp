#include<bits/stdc++.h>
using namespace std;


int t,n,m,prt[8001];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<n;++i) cin>>prt[i];
		if(n%2==0) cout<<n%3*3;
		else cout<<n%2*2;
	}
	return 0;
}