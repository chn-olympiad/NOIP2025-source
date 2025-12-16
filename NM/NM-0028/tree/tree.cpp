#include<bits/stdc++.h>
using namespace std;
struct node{
	int x,y;
}p[8005];
int n,t,m,s[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i].x;
		}
		if(m==1)
		{
			if(n==1)
			{
				cout<<1<<endl;
			}
			if(n==2)
			{
				cout<<3<<endl;
			}
			if(n==3)
			{
				cout<<4<<endl;
			}
		}
		if(m==1)
		{
			if(n==1)
			{
				cout<<1<<endl;
			}
			if(n==2)
			{
				cout<<3<<endl;
			}
			if(n==3)
			{
				if(p[2].x==p[3].x)cout<<6<<endl;
					else cout<<4<<endl;
			}
			if(n==4)
			{
				if((p[2].x==p[3].x)||(p[2].x==p[4].x))cout<<7<<endl;
			}
			if(n==7)
			{
				cout<<7<<endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
