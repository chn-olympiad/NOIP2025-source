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
	freopen("query.in","w",stdout);
#endif
#endif
	int n=rnd(1,5);
	cout<<n<<endl;
	for(int x=0;x<n;x++)
	cout<<rnd(-5,5)<<' ';cout<<endl;
	int q=rnd(1,5);
	cout<<q<<endl;
	while(q--)
	{
		int l=rnd(1,n),r=rnd(1,n);
		if(l>r)swap(l,r);
		cout<<l<<' '<<r<<endl;
	}
}
