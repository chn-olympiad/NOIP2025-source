#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;

ll n,m,minc,hminc,cnt,res,ans;

struct candy{
	ll x,y;
}c[N];

bool cmp(candy u,candy v)
{
	return u.x<v.x;
}

void init()
{
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>c[i].x>>c[i].y;
	minc=c[1].x+c[1].y;
	for(ll i=2;i<=n;i++) minc=min(minc,c[i].x+c[i].y);
}

void solve()
{
	init();
	sort(c+1,c+n+1,cmp);
	hminc=minc/2;
	for(ll i=1;i<=n;i++)
	{
		if(c[i].x>hminc) break;
		ans++;
		m-=c[i].x;
		cnt=i;
	}
	res=m/minc;
	res*=2;
	ans+=res;
	m=m%minc;
	if((m+c[cnt].x)>=minc) ans++;
	cout<<ans;
}
//8.56Ð´Íê 
int main()
	{
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	return 0;
	}
