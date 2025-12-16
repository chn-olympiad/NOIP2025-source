#include<bits/stdc++.h>
using namespace std;








const long long MAXN=100009;
long long n,m;
struct candy{
	long long x;
    long long  y;
	long long sum;
	bool visit;
}a[MAXN];






bool cmp2(candy c,candy d)
{
	return c.x<=d.x ;
	 
}
bool cmp(candy x,candy y)
{
	if(x.sum <=y.sum )
	{
		return true;
}
else return false;

}









long long solve2()
{


	long long ans=0,k=m;
	sort(a,a+n,cmp);
for(long long i=1;i<=n-1;i++)
{
	if(a[i].x <=a[0].x &&a[i].x <a[0].y  )
	{
		k-=a[i].x ;
		a[i].visit =1;
		ans++;
	}
}

while(k>=a[0].sum)
{   
	k-=a[0].sum ;
	ans+=2;
}
   sort(a,a+n,cmp2);

	for(int i=0;i<=n-1;i++)
	{
		if(k>=a[i].x &&a[i].visit ==0)
		{
			a[i].visit =1;
			k-=a[i].x;
			ans++;
		}
	}


return ans;
}











int main()
{
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(long long i=0;i<=n-1;i++)
{
	long long x1,y1;
	scanf("%lld%lld",&x1,&y1);
	a[i].x =x1;a[i].y=y1;a[i].sum =x1+y1;
	a[i].visit =0;
}

long long ANS=solve2();

printf("%lld",ANS);
fclose(stdin);
fclose(stdout);
return 0;
}
