#include<bits/stdc++.h>
#define int long long
#define ll long long
#define db double
#define ls (z<<1)
#define rs (z<<1|1)
#define N4 (N<<2)
#define M4 (M<<2)
#define I (i&1)
#define II (i&1^1)
#define il inline
using namespace std;
int q_m(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1) ret*=x;
		x*=x;
		y>>=1;
	}
	return ret;
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	return 0;
}
