#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
LL read()
{
	LL num = 0,sign = 1;
	char ch = getchar();
	while(ch < '0'||ch > '9')sign = ch == '-'?-1:1,ch = getchar();
	while(ch >= '0'&&ch <= '9')num = (num<<3)+(num<<1)+ch-'0',ch = getchar();
	return sign >= 0?num:-num;
}
const int MAXM = 5e4+8;
const ULL MOD = 1<<63;
LL n,m,q,pfx[MAXM],maxn[MAXM],idx = 1;
ULL ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read(),m = read();
	for(int i = 1,a;i <= n;i++)a = read(),pfx[i] = pfx[i-1]+a;
	q = read();
	for(int i = 1,l,r;i <= q;i++)
	{
		cin>>l>>r;
		for(int j = 1;j <= n;j++)
		{
			LL res = -1;
			if(l == r)res = max(pfx[j]-pfx[j-l>=0?j-l:0],pfx[j-1+q>n?n:j-1+q]-pfx[j-1]);
			ULL a = res;
			ans ^= j*a;
		}
		cout<<ans<<"\n";
	} 
	return 0;
}
