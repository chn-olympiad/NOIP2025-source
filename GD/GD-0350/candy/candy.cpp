#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e5+5;
int n;
ll m,mins,sum,maxx;
struct candy{ 
	ll a,b;
} c[MAXN];
int cmp(candy x,candy y) 
{ 
	if(x.a!=y.a) return x.a<y.a;
	else return x.b<y.b;
} 
int main() 
{ 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	mins=1e18;
	for(int i=1;i<=n;++i) 
	{ 
		cin>>c[i].a>>c[i].b;
		mins=min(mins,c[i].a+c[i].b);
	} 
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n;++i) 
	{ 
		maxx=max(maxx,sum+m/mins*2);
		if(m>=c[i].a) m-=c[i].a,++sum;
		else break;
	} 
	maxx=max(maxx,sum+m/mins*2);
	cout<<maxx;

	return 0;
} 
