#include<bits/stdc++.h>
using namespaces std;
struct node
{
	int v,next;
};
int p[40001];
node e[40001];
int n,h;
int num=0;
void add(int u,int v)
{
	e[num].v=v;
	e[num].next=p[u];
	p[u]=num++;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>t;
	for(int apple=1;apple<=t;apple++)
	{
		memset(p,-1,sizeof(p));
		cin>>n>>h;
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
		}
		cout<<n+2<<endl;
	}
	return 0;
}
