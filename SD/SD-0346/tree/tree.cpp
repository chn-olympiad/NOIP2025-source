#include<bits/stdc++.h>
#define m(a) memset(a,0,sizeof(a))
using namespace std;
const int NN=1e4;
int T;
int n,m;
int p[NN];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		m(p);
		for(int i=1;i<n;i++)
		{
			scanf("%d",&p[i]);
		}
		printf("%d\n",2*n-1); 
	}
	return 0;
}

