#include<stdio.h>
#include<iostream>
using namespace std;
int t,ans=0,ans1=0;
struct tree
{
	int father=0,son[8000],num=0,height,geshu,value;
} x[8001];
void saerch(int u,int v)
{
	if(x[u].son[1]==0)
	{
		ans++;
		return ;
	}
	else
	{
		ans+=v;
		int next,max=0;
		for(int i=1;i<=x[u].num;i++)
		{
			if((max<x[x[u].son[i]].height)||(max==x[x[u].son[i]].height)&&x[x[u].son[i]].geshu>x[next].geshu)
			{
				next=x[u].son[i];
				max=x[x[u].son[i]].height;
			}
		}
	//	cout<<"next="<<next<<"ans="<<ans<<endl;
		saerch(next,x[next].geshu);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		int n,m,a[8001],b[8001]={0};
		ans=0;
		ans1=0;
		cin>>n>>m;
		for(int j=2;j<=n;j++)
		{
			cin>>a[j];
			x[j].father=a[j];
			x[a[j]].num++;
			x[a[j]].son[x[a[j]].num]=j;
		}
		for(int j=n;j>=1;j--)
		{
			if(x[j].num==0)
			{
				x[j].height=1;
				x[j].value=b[x[j].father]+1;
				b[x[j].father]++;
			}
			else
			{
				for(int k=1;k<=x[j].num;k++)
				{
					x[j].height=max(x[j].height,x[x[j].son[k]].height);
					x[j].value=max(x[j].value,x[x[j].son[k]].value);
				}
				x[j].height++;
				x[j].value++;
			}
			for(int k=1;k<=x[j].num;k++)
			{
				x[j].geshu+=x[x[j].son[k]].geshu;
			}
			x[j].geshu++;
		}
		saerch(1,n);
		for(int j=n;j>=1;j--)
		{
			if(x[j].num!=0)
			{
				ans1=ans1+x[j].value;
			}
			else if(x[j].num==0&&x[j].value==1)
			{
				ans1++;
			}
		}
		/*for(int j=1;j<=n;j++)
		{
			cout<<j<<"'s father="<<x[j].father<<" ";
			for(int k=1;k<=x[j].num;k++)
			{
				cout<<j<<"'s son"<<k<<"="<<x[j].son[k]<<" ";
			 } 
			 cout<<j<<"'s value="<<x[j].value<<endl;
			 cout<<j<<"'s geshu="<<x[j].geshu<<endl;
		}
		cout<<ans1;*/
		cout<<max(ans,ans1)<<endl;
		for(int j=1;j<=n;j++)
		{
			x[j].father=0;
			for(int k=1;k<=x[j].num;k++)
			{
				x[j].son[k]=0;
			 } 
			 x[j].height=0;
			 x[j].geshu=0;
			 x[j].num=0; 
			 x[j].value=0;
		}
	}
	return 0;
}
