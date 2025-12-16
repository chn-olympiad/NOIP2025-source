#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll read()
{
	int f = 1;
	ll res = 0;
	char c = getchar();
	while(c < '0' || c > '9')
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	while('0' <= c && c <= '9')
	{
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res * f;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	
	
	return 0;
}
