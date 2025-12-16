#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
typedef long long LL;
LL read()
{
	LL num = 0,sign = 1;
	char ch = getchar();
	while(ch < '0'||ch > '9')sign = ch == '-'?-1:1,ch = getchar();
	while(ch >= '0'&&ch <= '9')num = (num<<3)+(num<<1)+ch-'0',ch = getchar();
	return sign >= 0?num:-num;
}
const int MAXN = 1e5+8;
const int MAXM = 1e4+8;
const int MOD = 998244353;
const LL INF = 0x3f3f3f3f3f3f3f3f;
LL c,t,n,m,a[MAXN],minn = INF,ans,idx = 1;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read(),t = read();
	while(t--)
	{
		n = read(),m = read(),ans = 1;
		for(int i = 1;i <= n;i++)a[i] = read();
		for(int i = 1;i <= n;i++)
		{
			ans = ans*2%MOD;
		} 
		cout<<ans<<"\n";
	}
	return 0;
}
