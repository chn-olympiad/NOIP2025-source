#include<iostream>
#include<cstdio>
using namespace std;
const int N=8100;
int n,m,fa[N],t;
bool flag[N];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) 
		{
			scanf("%d",&fa[i]);
			flag[fa[i]]=true;
		}
		printf("%d",n*2-1); 
	}
	return 0;
}
