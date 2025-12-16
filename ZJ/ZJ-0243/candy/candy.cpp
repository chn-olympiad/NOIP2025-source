#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout);
const ll maxn=100009;
ll a[maxn],b[maxn];
ll n,m;
ll x,y;
ll num=0,ans,o;
int main()
{
	fre(candy);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x;
		b[i]=(x+y);	
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	o=m/b[1];
	ans=o*2;
	for(ll i=1;i<=n;i++)
	{
		num=num+a[i];
		o=(m-num)/b[1];
		ans=max(ans,i+o*2);
	}
	cout<<ans;
	
	return 0;
}
