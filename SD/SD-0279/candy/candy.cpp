#include <algorithm>
#include <iostream>
#include <cstdio>
using namespace std;
long long n,m,c,d,e,f,g;
struct node
{
	long long a,b;
}a[100010];
bool cmp(node x,node y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	c=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		if(a[i].a+a[i].b<a[c].a+a[c].b) c=i;
	}
	d=a[c].a,e=a[c].b;
//	cout<<d<<" "<<e<<" "<<d+e<<endl;
	sort(a+1,a+1+n,cmp);
//	for(int i=1;i<=n;i++) cout<<a[i].a<<" "<<a[i].b<<endl;
	for(int i=1;i<=n;i++)
	{
		if(a[i].a+a[i].a<d+e) f+=a[i].a,g++;
		else
		{
//			cout<<m<<" "<<f<<" "<<m-f<<" "<<(long long)((m-f)/(d+e))*2ll<<" "<<f<<endl;
			g+=(long long)((m-f)/(d+e))*2ll,f+=(long long)((m-f)/(d+e))*(d+e);
			if(m-f>=a[i].a) g++,f+=a[i].a;
		}
		if(m-f<a[i].a) break;
	}
	if(m-f>=d+e) g+=(long long)((m-f)/(d+e))*2ll,f+=(long long)((m-f)/(d+e)*2ll)*(d+e);
	if(m-f>max(d,e)) g++;
	cout<<g;
	return 0;
}
