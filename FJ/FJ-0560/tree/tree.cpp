#include<bits/stdc++.h>
using namespace std;
#define debug(i) cout<<"Cute_MKS "<<i<<' '
const int N=1.6e4+10;
int t,n,m,tot,head[N],to[N],nxt[N],dp[8001][8001],q[8001][8001];
inline void add(int a,int b)
{
	tot++;
	nxt[tot]=head[a];head[a]=tot;to[tot]=b;
}
int main()
{
}

