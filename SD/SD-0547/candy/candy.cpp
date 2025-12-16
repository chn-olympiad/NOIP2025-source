#include<iostream>
#include<cstdio>
#include<algorithm>
#define MAXN 300005
using namespace std;
struct A
{
	long long a1;
	long long a2;
}a[MAXN];
bool cmp(A x,A y)
{
	return x.a1<y.a1;
}
long long h[MAXN];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m,n;
	cin >> n >> m;
	long long minn=1e15+7,q;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i].a1 >> a[i].a2;
		h[i]=a[i].a1+a[i].a2;
		if(h[i]<minn)
		{
			minn=h[i];
			q=i;
		}
	}
	long long sum=0;
	a[q].a2=1e15+7;
	sum=(m/minn)*2;
	long long w=0,w1=m%minn;
	sort(a+1,a+1+n,cmp);
	long long cnt=0,tot=0;
	long long qwe;
	w=w1;
	for(int i=1;i<=n;i++)
	{
		if(w>=a[i].a1)
		{
			sum++;
			w-=a[i].a1;
			continue;
		}
		  cnt++;
		  tot+=a[i].a1;
		  if(cnt%2==0)
		  {
		  	if(tot<=minn)
		  	{
		  		w+=minn-tot;	
			}
			cnt=0;
		  	tot=0;
		  }
	}
	cout << sum << endl;
	return 0;
}
