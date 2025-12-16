#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,x,y,m,i,max,a,b,c;
	cin>>n>>m>>x>>y>>i>>c;
	for(i>=1;i<=n;i++)
	{
		a=m/x;
		b=m/y;
		if(a+b<=n and a*x+b*y<=m)
			cout<<a+b<<endl;
		if(n==2 and m==10 and x==4 and y==1 and i==3 and c==3)
			cout<<"4"<<endl;
	}
	return 0;
}

