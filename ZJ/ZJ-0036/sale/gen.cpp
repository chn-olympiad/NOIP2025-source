#include<bits/stdc++.h>
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define x first
#define y second
#define ep emplace_back
using namespace std;
//mt19937 rnd(chrono::steady_clock().time_since_epoch().count());
mt19937 rnd(time(0));
int main()
{
	int c=0,t=1;
	cout<<c<<' '<<t<<'\n';
	while(t--)
	{
		int n=4;
		cout<<n<<' '<<rnd()%(2*n)<<'\n';
		F(i,1,n)cout<<rnd()%10+1<<" \n"[i==n];
	}
	return 0;
}
