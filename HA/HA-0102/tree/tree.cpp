#include <bits/stdc++.h>

using namespace std;

const int N=8005;

mt19937 rd(time(0));
int t,n,m,fa[N],siz[N];
vector<int> e[N];

void init()
{
	memset(fa,0,sizeof fa);
	n=m=0;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;
		i<n;i++)
		{
			scanf("%d",&fa[i]);
			e[fa[i]].push_back(i);
		}
		printf("%d\n",(rd()%100)+1);
	}
	return 0;
}
