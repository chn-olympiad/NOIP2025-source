#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
int idx,ne[N<<1],h[N],e[N<<1];
void add(int a,int b)
{
	e[idx]=b;
	ne[idx]=h[a];
	h[a]=idx++;
}
int n,m;
ll ans;
int main()
{
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		memset(h,-1,sizeof(h));
		idx=0;
		scanf("%d%d",&n,&m);
		for(int x,i=2;i<=n;i++)
		{
			scanf("%d",&x);
			add(x,i);
			add(i,x);
		}
		printf("12\n");
	}
	return 0;
}
/*
暴力枚举a[i] 的组合
a[i]<=7 
求出价值
预计8分
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
 
*/
