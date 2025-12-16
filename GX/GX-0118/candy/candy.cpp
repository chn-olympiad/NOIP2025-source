#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#define int long long
using namespace std;
int n,m,ans;
struct wy
{
	int x,y,z,id;
}a[100010];
int maxx=99999999999,num;
bool cmp(wy a1,wy a2)
{
	return a1.x<a2.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
    	scanf("%lld%lld",&a[i].x,&a[i].y);
    	a[i].z=a[i].x+a[i].y;
    	a[i].id=i;
    	if(a[i].z<maxx) {maxx=a[i].z;num=i;}
    }
    sort(a+1,a+n+1,cmp);

    for(int i=1;i<=n;i++)
    {
    	if(a[i].x+a[i+1].x<=maxx) 
    	{
    		if(m<a[i].x) {cout<<ans;return 0;}
    		m-=a[i].x;
    		ans++;
    	}
    	else
    	{
    		ans+=2*(m/maxx);
    		m=m%maxx;
    		if(m<a[i].x) {cout<<ans;return 0;}
    		m-=a[i].x;
    		ans++;
    	}
    }
    cout<<ans;
	return 0;
}