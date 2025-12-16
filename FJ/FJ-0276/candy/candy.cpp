#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
struct O{
	int x,y;
}a[N],p[N];
bool cmp(O f,O g)
{
	return f.x+f.y<g.x+g.y;
}
bool CMP(O f,O g)
{
	return f.x<g.x;
}
ll k,n,m,ans,cnt;
bool flag[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	k=m/(a[1].x+a[1].y);
	m-=k*(a[1].x+a[1].y),ans+=2*k;
	if(m==0) 	return cout<<ans,0;
	p[++cnt]=a[1];
	for(int i=2;i<=n;i++) if(a[i].x<a[1].x&&m>=a[i].x) p[++cnt]=a[i];
	sort(p+1,p+1+cnt,CMP);
	int h=1;
	while(h<=cnt)
	{
		if(m<p[h].x) break;
		else m-=p[h].x,ans++;
		h++;
	}
	return cout<<ans,0;
}

