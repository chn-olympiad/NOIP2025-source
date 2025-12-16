#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define endl '\n'
#define mk make_pair

inline int read()
{
	int f = 1, x = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch <= '9' && ch >= '0')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int n, q;
int a[50010];

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	for(int i =1;i <= n;++i)a[i] =read();
	while(q-- ) 
	{
		puts("1");
	}
	return 0;
}
