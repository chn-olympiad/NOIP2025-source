#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define in read()
#define out putchar('\n')
#define space putchar(' ')

ll read()
{
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
		if(c=='-') f=-1;
	while(c>='0'&&c<='9')
		k=k*10+c-'0', c=getchar();
	return k*f;
}

void print(ll x)
{
	if(x<0) putchar('-'), x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10), putchar(x%10+'0');
	return;
}

signed main()
{
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	printf("0\n");
	return 0;
}

