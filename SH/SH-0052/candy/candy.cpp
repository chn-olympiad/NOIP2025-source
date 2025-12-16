#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n;
ll m,ans,st=1e15;
struct candy
{
	ll x,y;
}c[N];
bool cmpx(candy a,candy b)
{
	if(a.x!=b.x)return a.x<b.x;
	return a.y<b.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		st=min(st,c[i].x+c[i].y);
	}
	sort(c+1,c+n+1,cmpx);
	int p;
	for(p=1;p<=n;p++)
	{
		if((c[p].x<<1)<=st&&c[p].x<=m)
		{
			m-=c[p].x;
			ans++;
			swap(c[p].x,c[p].y);
		}
		else break;
	}
	p--;
	ans+=m/st*2;
	m%=st;
	for(;p;p--)
		if(m+c[p].y>=st)
		{
			m-=st-c[p].y;
			ans++;
		}
	cout<<ans;
	return 0;
}
