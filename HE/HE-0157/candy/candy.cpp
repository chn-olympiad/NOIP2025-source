#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans;
struct node{
	int x, y;
}a[N];
long long c[N];
bool cmp(node x,node y)
{
	if(x.x!=y.x) return x.x<y.x;
	return x.y<y.y; 
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool f=1,f2=1;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) f=0;
		if(a[i].x<a[i].y) f2=0;
		c[i]=a[i].x+a[i].y;
	}
	sort(a,a+n,cmp);
	sort(c,c+n);
	if(f)
	{
		cout<<m/a[0].x;
		return 0;
	}
	if(f2||n==1)
	{
		int k=m/c[0];
		m%=c[0];
		ans+=2*k;
		if(m>=a[0].x) ans++;
		cout<<ans;
		return 0;
	}
	cout<<ans;
	return 0;
}
