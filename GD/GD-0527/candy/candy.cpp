#include<bits/stdc++.h>
using namespace std;
unsigned long long n,m,minh=3010000100,ans,yu,mark,mma;
struct hhw
{
	long long x,y,h;
}c[104000];
bool cmp(hhw s1,hhw s2)
{
	return s1.x<s2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		c[i].h=c[i].x+c[i].y;
		if(minh>c[i].h)	
		{minh=c[i].h;mark=i;}
	}
	mma=(c[mark].x+c[mark].y)/2;
	sort(c+1,c+1+n,cmp);
	for(long i=1;i<=n;i++)
	{
		if(c[i].x<=mma) {ans++;m=m-c[i].x;}
		else break;
	}
	ans+=(m/minh)*2; 
	yu=m%minh;
	if(yu>mma) ans++;
	cout<<ans;
	return 0;
}
