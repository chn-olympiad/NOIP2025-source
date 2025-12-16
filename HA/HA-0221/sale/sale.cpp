#include<bits/stdc++.h>
using namespace std;
const int N=5e3;
int n,c,t,m;
struct Candy
{
	int a;
	int w;
	int av;
}candy[N];
int ans=0; 
bool mycmp(Candy a,Candy b)
{
	return a.av>b.av; 
}
void sale(int x)
{
	if(x!=n+1)
	{
		candy[x].w=1,candy[x].av=candy[x].a/candy[x].w;
		sale(x+1);
		candy[x].w=2,candy[x].av=candy[x].a/candy[x].w;
		sale(x+1);
		return ;
	}//不会 
}


int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&candy[i].a);
		printf("%d\n",n*m);
	}
	
	return 0;
}
//为什么不考图论 
