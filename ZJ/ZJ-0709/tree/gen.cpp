#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
mt19937 mt(random_device{}());
int rnd(int l,int r)
{
	return mt()%(r-l+1)+l;
}
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("tree.in","w",stdout);
#endif
#endif
	int t=5;
	cout<<t<<endl;
	while(t--)
	{
		int n=360;
		cout<<n<<' '<<n<<endl;
		for(int x=1;x<n;x++)
		cout<<rnd(1,x)<<' ';cout<<endl;
	}
}
