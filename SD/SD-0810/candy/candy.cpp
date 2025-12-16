#include <iostream>
#include <algorithm>
using namespace std;
long long n,m,x[100005],y[100005],ans1,ans2;
struct T{
	long long a,k;
}t[200010];
bool cmp(T x,T y)
{
	return x.k==y.k?x.a>y.a:x.k<y.k;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int d=0;
	for (int i=1;i<=n;i++)
	{
		cin >> x[i] >> y[i];
		t[++d].a=1;t[d].k=x[i];
		t[++d].a=2;t[d].k=x[i]+y[i];
	}
	sort(t+1,t+d+1,cmp);
	d=1;
	long long f=m;
	while(t[d].a==1&&f>=0)
	{
		f-=t[d].k;
		ans1++;
		d++;
	}
	if(f<0)
	{
		ans1--;
	}
	else
	{
		ans1+=f/t[d].k*2;
	}
	f=m;
	while(t[d].a==1&&d<=2*n)
	{
		d++;
	}
	ans2+=f/t[d].k*2;
	f-=ans2/2*t[d].k;
	if(f>0)
	{
		d=1;
		while(f>=0&&d<=2*n)
		{
			f-=t[d].k;
			ans2++;d++;
		}
		ans2--;
	}
	cout << max(ans1,ans2);
	return 0;
}
