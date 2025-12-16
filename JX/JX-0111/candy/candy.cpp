#include<bits/stdc++.h>
using namespace std;
int x[100005],y[100005],n,m,dy,zs,adj,cz,x1[100005];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=1;i<=n;i++)
{
cin>>x[i]>>y[i];if(x[i]==y[i])dy++;
}
if(dy==n)
{
sort(x+1,x+n+1);
for(int i=2;i<=n;i++)
{
	x1[i]=x[1]-x[i];
}
while(zs<m)
{
zs=zs+x[1];adj++;
}
if(zs==m)cout<<adj;
else 
{
	adj=adj-1;
	 cout<<adj;
}
}

}
