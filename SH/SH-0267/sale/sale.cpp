#include<bits/stdc++.h>
using namespace std;
struct node{
	int value,sale;
}G[500005];
int c,t;
int n,m,ans=0,num=0,sum=0,tim[500005];
bool cmp(node x,node y){
	return (x.value>y.value)||(x.value==y.value&&x.value/x.sale>y.value/y.sale);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			int value;
			cin>>value;
			ans+=value*2;
			num+=value*2;
			G[i].value=value;
			G[i].sale=2;
			G[i+n].value=value*2;
			G[i+n].sale=1;
		}
		int kk=1,kkk=2;
		for(int i=1;i<=n;i++)
		{
			kk*=kkk;
			kk%=998244353;
		}
		cout<<kk<<endl;
	}
	return 0;
}
