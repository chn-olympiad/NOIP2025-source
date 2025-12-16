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
	freopen("candy.in","w",stdout);
#endif
#endif
	int n=rnd(1,pow(10,rnd(1,5)));
	long long m=rnd(1,pow(10,rnd(1,18)));
	long long lim=rnd(1,pow(10,rnd(1,9)));
	cout<<n<<' '<<m<<endl;
	for(int x=1;x<=n;x++)
	cout<<rnd(1,lim)<<' '<<rnd(1,lim)<<endl;
}
