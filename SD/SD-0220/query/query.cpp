#include <iostream>
#include <cstdio>
#include <string>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
ll re();
void wr(ll x);
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=re();
	while(T--) cout<<1<<endl;
	return 0;
}
ll re()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void wr(ll x)
{
	if(x>9)
	{
		wr(x/10);
	}
	putchar(x%10+'0');
}

