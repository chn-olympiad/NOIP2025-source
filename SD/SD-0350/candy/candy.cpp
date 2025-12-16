#include<iostream>
#include<cstdio>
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
const LL INF = 0x3f3f3f3f3f3f3f3f;
LL n,m,x[MAXN],y[MAXN],dp[MAXM],minn = INF,ans,idx = 1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(),m = read();
	for(int i = 1;i <= n;i++)
		x[i] = read(),y[i] = read(),minn = min(minn,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i = 1;i <= n&&x[i]<=minn/2&&m >= x[i];i++)
		m-=x[i],ans += 1,idx = i;
	ans += (m/minn)*2,m -= (m/minn)*minn;
	for(int i = idx;i <= n&&m >= x[i];i++)
		ans += 1,m -= x[i];
	cout<<ans;
	return 0;
} 
