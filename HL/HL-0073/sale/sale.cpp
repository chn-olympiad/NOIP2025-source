#include <iostream>
#include <cstdio>
#include <algorithm>
#include <queue>
using namespace std;
const int smod=998244353;
struct p{
	int m,n;
	int orp[5010];
	double dcount[5010];	
}b[50010];
int c,t,w=1;
int cnum[5010],ans[50010],curp[2]={1,2};
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	queue<p> q;	
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%d %d",&b[i].n,&b[i].m);
			for(int j=1;j<=b[i].m;j++)
			{scanf("%d",&b[i].orp[j]);}
		q.push(b[i]);	
	}
	while(!q.empty())
	{
		int res=0;
		p tmp=q.front();
		q.pop();
		queue<int> tmpq;	
		for(int i=1;i<=tmp.n;i++)
			tmpq.push(tmp.orp[i]);		
		while(!tmpq.empty())
		{
			int tot=0,tmpn=tmpq.front();
			tmpq.pop();
			sort(tmp.orp+1,tmp.orp+tmp.n+1);
			for(int j=1;j<=tmp.n;j++)
			tmp.dcount[j]=1.0*tmp.orp[j]/curp[1];
			for(int j=tmp.m;j>=1;j--)
			{
				int mny=tmp.m;
				if(mny>=tmp.dcount[j]){
					mny-=
				}
				if(tmp.dcount[j]==tmp.dcount[j+1]&&tmp.orp[j]+)
				
			}
			if(tot>=tmp.orp[b[i].m])
		}
		ans[w]+=res;
		w++;
	}
	for(int i=1;i<=t;i++)
	printf("%d",ans[i]%smod);
	return 0;
}