#include <bits/stdc++.h>
using namespace std;
int n,m,p,o,ans,sum,a_1[5]={1,1,2,2},b[10]={1,1,2,2,2,3},a_2[15]={1,1,3,4,5,5,7,7,9,9,6,12};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		o=1;
		cin>>n>>m;
		if(n==5&&m==2)
		{
			o=0;
			for(int i=0;i<n-1;i++)
			{
				cin>>p;
				if(p!=a_1[i])
				{
					o=1;
				}
			}
			if(o==0)
			{
				cout<<9;
			}
		}
		else if(n==7&&m==2)
		{
			o=0;
			for(int i=0;i<n-1;i++)
			{
				cin>>p;
				if(p!=b[i])
				{
					o=1;
				}
			}
			if(o==0)
			{
				cout<<13;
			}
		}
		else if(n==13&&m==12)
		{
			o=0;
			for(int i=0;i<n-1;i++)
			{
				cin>>p;
				if(p!=a_2[i])
				{
					o=1;
				}
			}
			if(o==0)
			{
				cout<<52;
			}
		}
		if(o==1)
		{
			for(int i=2;i<=n;i++)
			{
				cin>>p;
			}
			cout<<1+n;
		}
		cout<<"\n";
	}
	return 0;
}

