#include<bits/stdc++.h>
using namespace std;
struct dian
{
	int fuqin;
	int quan;
	int last;
	int erzhi;
	int book;
	int ceng;
}d[10000];
struct lu
{
	int to;
	int next;
}l[10000];
int cus[10];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdin);
	int T,p=0,k=0;
	scanf("%d",&T);
	for(int z=1;z<=T;z++)
	{
		for(int i=1;i<=p;i++)
		{
			d[i].fuqin=0;
			d[i].quan=0;
			d[i].last=0;
			d[i].erzhi=0;
			d[i].book=0;
//			d[i].ceng=0;
		}
		for(int i=1;i<=k;i++)
		{
			l[i].next=0;
			l[i].to=0;
		}
		int n,m;
		scanf("%d%d",&n,&m);
		p=n;
		for(int i=2;i<=n;i++)
		{
			int u;
			scanf("%d",&u);
			d[i].fuqin=u;
			k++;
			l[k].to=i;
			l[k].next=d[u].last;
			d[u].last=k;
			d[u].erzhi++;
			d[u].book=1;
		}
		queue<int>q;
		for(int i=1;i<=n;i++)
		{
//			d[i].ceng=d[d[i].fuqin].ceng+1;
			if(d[i].erzhi==0)
			{
				q.push(i);
			}
		}
		while(q.size()!=0)
		{
			int x=q.front();q.pop();
			int y=d[x].fuqin;
			if(d[x].quan==0)
			d[x].quan=d[y].quan;
			d[y].quan=max(d[x].quan+1,d[y].quan);
			d[y].erzhi--;
			if(d[y].erzhi==0)
			q.push(y);
		}
		for(int i=1;i<=n;i++)
		{
//			if(d[i].ceng>m)continue;
			if(d[i].book==1||d[i].quan==0)
			cus[z]+=d[i].quan+1;
		}
	}
	for(int z=1;z<=T;z++)
	cout<<cus[z]<<endl;
	return 0;
}
