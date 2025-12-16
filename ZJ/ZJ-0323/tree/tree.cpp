#include<bits/stdc++.h>
#define ll long long
#define forr(a,b,c) for(int a=b;a<=c;a++)
using namespace std;
const int N=1e4+10;
int n,m,t;
int p[N];

struct node{
	int next;
	int to;
}edge[N<<1];
int head[N<<1];
int cnt=0;
void addedge(int u,int v)
{
	edge[++cnt].next=head[u];
	edge[cnt].to=v;
	head[u]=cnt;
}



int main()
{
//	freopen("tree.in","r",stdin);
// 	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		forr(i,1,n-1)
		{
			scanf("%d",&p[i]);
			addedge(i,p[i]);
			addedge(p[i],i);
		} 
	}
	return 0;
}


//freopen
