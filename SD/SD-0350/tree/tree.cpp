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
const int MAXN = 8e3+8;
LL t,n,m,p[MAXN],ans,in_deg[MAXN];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t = read();
	while(t--)
	{
		n = read(),m = read(),p[1] = 1;
		for(int i = 2;i <= n;i++)p[i] = read(),in_deg[p[i]]++;
		if(m == 1)cout<<n+1<<"\n";
	}
	return 0;
}
