#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int N=1e5+5;
int n;
LL m,b[N],ans;
struct dd{LL x,y;}a[N];
bool cmp1(dd xx,dd yy){return xx.x+xx.y<yy.x+yy.y;}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
	}
	if(n==1)
	{
		LL p=m/(a[1].x+a[1].y);
		m-=p*(a[1].x+a[1].y);
		p*=2;
		if(m>=a[1].x)
			p++;
		cout<<p;
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1);
	LL pp=0;
    LL p=m/(a[1].x+a[1].y),g=0;
    if(m-p*(a[1].x+a[1].y)>=a[1].x)
        g=1;
    p*=2;
    ans=max(ans,pp+p+g);
	for(int i=1;i<=n;i++)
		if(b[i]+b[i-1]>a[1].x+a[1].y||m<b[i])
			break;
		else
		{
			m-=b[i];
			pp++;
            p=m/(a[1].x+a[1].y);
            g=0;
            if(m-p*(a[1].x+a[1].y)>=a[1].x)
                g=1;
            p*=2;
            ans=max(ans,pp+p+g);
		}
    cout<<ans;
	return 0;
}
