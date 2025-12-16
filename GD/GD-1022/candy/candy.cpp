#include<bits/stdc++.h>
using namespace std;
long long n,m,zx,an,zh,w;
struct node{long long x,y;}a[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	zx=LONG_LONG_MAX/3;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		zx=min(zx,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
	for(int i=1;i<n;i++)
	{
		if(a[i].x+a[i+1].x<zx)
		{
			m-=a[i].x+a[i+1].x;
			an+=2;
			i++;
			zh=max(zh,a[i+1].x);
		}
		else if(!w)w=a[i].x;
	}
	an+=m/zx*2;
	m-=m/zx*zx;
	if(w&&m>=w)m-=w,an++,zh=w;
	if(zh+m>=zx)an++;
	cout<<an;
	return 0;
}
