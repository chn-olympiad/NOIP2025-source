#include<bits/stdc++.h>
#define ll long long
#define isdigit(c) (c>='0'&&c<='9')
#define pb push_back
#define mp make_pair
using namespace std;
inline ll read()
{
	ll s=0,p=1;
	char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-') p=-1,c=getchar();
	while(isdigit(c)) s=s*10+(c-'0'),c=getchar();
	return s*p;
}
const ll MAXN=1e5+5;
ll n,m,x[MAXN],y[MAXN],ans; // x:单个, y:无限 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(ll i=1;i<=n;i++)
	{
		x[i]=read(),y[i]=read();
		y[i]+=x[i];
	}
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	ans=m/y[1]*2;
	for(ll i=1;i<=n&&x[i]<=m;i++)
	{
		m-=x[i];
		ans=max(ans,m/y[1]*2+i);
	}
	printf("%lld",ans);
	return 0;
}
