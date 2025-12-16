#include <bits/stdc++.h>
using namespace std;
int n,m;
int ans=0;
struct candy{
	int x,y;
}ca[110];
void n10(int a,int b,int c,int d,int e,int f,int g,int j,int k,int l)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
		for(int i=1;i<=e;i++)
	{
		if(i%2==1)	h+=ca[5].x ;
		else if(i%2==0)	h+=ca[5].y;
	}
	for(int i=1;i<=f;i++)
	{
		if(i%2==1)	h+=ca[6].x ;
		else if(i%2==0)	h+=ca[6].y;
	}
	for(int i=1;i<=g;i++)
	{
		if(i%2==1)	h+=ca[7].x ;
		else if(i%2==0)	h+=ca[7].y;
	}
	for(int i=1;i<=j;i++)
	{
		if(i%2==1)	h+=ca[8].x ;
		else if(i%2==0)	h+=ca[8].y;
	}
	for(int i=1;i<=k;i++)
	{
		if(i%2==1)	h+=ca[9].x ;
		else if(i%2==0)	h+=ca[9].y;
	}for(int i=1;i<=l;i++)
	{
		if(i%2==1)	h+=ca[10].x ;
		else if(i%2==0)	h+=ca[10].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d+e+f+g+j+k+l);
	}
}
void n9(int a,int b,int c,int d,int e,int f,int g,int j,int k)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
		for(int i=1;i<=e;i++)
	{
		if(i%2==1)	h+=ca[5].x ;
		else if(i%2==0)	h+=ca[5].y;
	}
	for(int i=1;i<=f;i++)
	{
		if(i%2==1)	h+=ca[6].x ;
		else if(i%2==0)	h+=ca[6].y;
	}
	for(int i=1;i<=g;i++)
	{
		if(i%2==1)	h+=ca[7].x ;
		else if(i%2==0)	h+=ca[7].y;
	}
	for(int i=1;i<=j;i++)
	{
		if(i%2==1)	h+=ca[8].x ;
		else if(i%2==0)	h+=ca[8].y;
	}
	for(int i=1;i<=k;i++)
	{
		if(i%2==1)	h+=ca[9].x ;
		else if(i%2==0)	h+=ca[9].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d+e+f+g+j+k);
	}
}
void n8(int a,int b,int c,int d,int e,int f,int g,int j)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
		for(int i=1;i<=e;i++)
	{
		if(i%2==1)	h+=ca[5].x ;
		else if(i%2==0)	h+=ca[5].y;
	}
	for(int i=1;i<=f;i++)
	{
		if(i%2==1)	h+=ca[6].x ;
		else if(i%2==0)	h+=ca[6].y;
	}
	for(int i=1;i<=g;i++)
	{
		if(i%2==1)	h+=ca[7].x ;
		else if(i%2==0)	h+=ca[7].y;
	}
	for(int i=1;i<=j;i++)
	{
		if(i%2==1)	h+=ca[8].x ;
		else if(i%2==0)	h+=ca[8].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d+e+f+g+j);
	}
}
void n7(int a,int b,int c,int d,int e,int f,int g)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
		for(int i=1;i<=e;i++)
	{
		if(i%2==1)	h+=ca[5].x ;
		else if(i%2==0)	h+=ca[5].y;
	}
	for(int i=1;i<=f;i++)
	{
		if(i%2==1)	h+=ca[6].x ;
		else if(i%2==0)	h+=ca[6].y;
	}
	for(int i=1;i<=g;i++)
	{
		if(i%2==1)	h+=ca[7].x ;
		else if(i%2==0)	h+=ca[7].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d+e+f+g);
	}
}
void n6(int a,int b,int c,int d,int e,int f)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
		for(int i=1;i<=e;i++)
	{
		if(i%2==1)	h+=ca[5].x ;
		else if(i%2==0)	h+=ca[5].y;
	}
	for(int i=1;i<=f;i++)
	{
		if(i%2==1)	h+=ca[6].x ;
		else if(i%2==0)	h+=ca[6].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d+e+f);
	}
}
void n5(int a,int b,int c,int d,int e)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
		for(int i=1;i<=e;i++)
	{
		if(i%2==1)	h+=ca[5].x ;
		else if(i%2==0)	h+=ca[5].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d+e);
	}
}
void n4(int a,int b,int c,int d)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	for(int i=1;i<=d;i++)
	{
		if(i%2==1)	h+=ca[4].x ;
		else if(i%2==0)	h+=ca[4].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c+d);
	}
}
void n3(int a,int b,int c)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}for(int i=1;i<=c;i++)
	{
		if(i%2==1)	h+=ca[3].x ;
		else if(i%2==0)	h+=ca[3].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b+c);
	}
}
void n2(int a,int b)
{	int h=0;
	for(int	i=1;i<=a;i++)
	{
		if(i%2==1)	h+=ca[1].x ;
		else if(i%2==0)	h+=ca[1].y;
	}
	for(int i=1;i<=b;i++)
	{
		if(i%2==1)	h+=ca[2].x ;
		else if(i%2==0)	h+=ca[2].y;
	}
	if(h<=m)
	{
		ans=max(ans,a+b);
	}
}
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);

cin>>n>>m;
for(int i=1;i<=n;i++)
{
	cin>>ca[i].x >>ca[i].y;
}
if(n==1)
{
	for(int i=0;i<=15;i++)
	{
		if(i%2==1)	m-=ca[1].x ;
			else	m-=ca[1].y;
		if(m>=0) ans=i;
	}
}
else if(n==2)
{
	for(int i=0;i<=20;i++)
	{
		for(int j=0;j<=20;j++)
		{
			n2(i,j);
		}
	}		
}
else if(n==3)
{
	for(int i=0;i<=20;i++)
	{
		for(int j=0;j<=20;j++)
		{
			for(int w=0;w<=20;w++)
			n3(i,j,w);
		}
	}		
}
else if(n==4)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	n4(i,j,w,s);
}
else if(n==5)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	for(int l=0;l<=20;l++)
	n5(i,j,w,s,l);
}
else if(n==6)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	for(int l=0;l<=20;l++)
	for(int v=0;v<=20;v++)
	n6(i,j,w,s,l,v);
}
else if(n==7)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	for(int l=0;l<=20;l++)
	for(int v=0;v<=20;v++)
	for(int u=0;u<=20;u++)
	n7(i,j,w,s,l,v,u);
}
else if(n==8)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	for(int l=0;l<=20;l++)
	for(int v=0;v<=20;v++)
	for(int u=0;u<=20;u++)
	for(int r=0;r<=20;r++)
	n8(i,j,w,s,l,v,u,r);
}
else if(n==9)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	for(int l=0;l<=20;l++)
	for(int v=0;v<=20;v++)
	for(int u=0;u<=20;u++)
	for(int r=0;r<=20;r++)
	for(int o=0;o<=20;o++)
	n9(i,j,w,s,l,v,u,r,o);
}
else if(n==10)
{
	for(int i=0;i<=20;i++)
	for(int j=0;j<=20;j++)
	for(int w=0;w<=20;w++)
	for(int s=0;s<=20;s++)
	for(int l=0;l<=20;l++)
	for(int v=0;v<=20;v++)
	for(int u=0;u<=20;u++)
	for(int r=0;r<=20;r++)
	for(int o=0;o<=20;o++)
	for(int q=0;q<=20;q++)
	n10(i,j,w,s,l,v,u,r,o,q);
}
else
{	int Min=0x3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		Min=min(Min,ca[i].x);
	}
	ans=m/Min;
}
cout<<ans;
return 0;
}