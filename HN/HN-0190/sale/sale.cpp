#include<bits/stdc++.h>
using namespace std;
int c,q,bestans=0,ANS,n,m;
struct node
{
	int it;
	int yj,xj;
	double xjb;
}candy[25],tran[25];
bool cmp(node a,node b)
{
	if(a.xjb!=b.xjb) return a.xjb>b.xjb;
	else if(a.yj!=b.yj) return a.yj>b.yj;
	else return a.it<b.it;
}
bool cmp2(node a,node b)
{
	return a.xj<b.xj;
}
void dfs(int sumxj,int sumyj,int k,int last)
{
	if(sumxj>m)
	{
		int real=sumyj-last;
		bestans=max(real,bestans);
		return;
	}
	if(k==n)
	{
		bestans=max(sumyj,bestans);
	}
	for(int i=k+1;i<=n;i++)
	{
		dfs(sumxj+tran[i].xj,sumyj+tran[i].yj,i,tran[i].yj);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>n>>m;
		for(int j=1;j<=n;j++)
		{
			cin>>candy[j].yj;
		}
		for(int j=0;j<(1<<n);j++)//zmmj
		{
			bestans=0;
			int ans=0,tdm=m;
			for(int k=1;k<=n;k++)
			{
				candy[k].xj=1;//memset 1
				candy[k].it=k;
			}
			for(int k=0;k<n;k++)
			{
				if(((1<<k) & j)!=0)
				{
					//cout<<candy[k+1].yj<<" ";
					candy[k+1].xj=2;
				}
			}
			for(int k=1;k<=n;k++)
			{
				candy[k].xjb=(double)(candy[k].yj*1.0)/(candy[k].xj);
				tran[k]=candy[k];
			}
			sort(tran+1,tran+n+1,cmp);	
			for(int k=1;k<=n;k++)
			{
				//cout<<tran[k].xjb<<" ";
				if(tdm>=tran[k].xj)
				{
					tdm-=tran[k].xj;
					ans+=tran[k].yj;
					//cout<<"buythis ";
				}
			}
			//cout<<endl<<ans<<endl;
			//ans is the fact,now we find the best way,it is dfs.
			sort(tran+1,tran+n+1,cmp2);
			for(int k=1;k<=n;k++)
			{
				dfs(tran[k].xj,tran[k].yj,k,tran[k].yj);
			}
			if(ans==bestans)
				ANS++;
		}
	}
	cout<<ANS;
	return 0;
}
