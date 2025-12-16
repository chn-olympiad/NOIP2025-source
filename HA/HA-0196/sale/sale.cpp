#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline int read()
{
	int t=0;char h=getchar();
	while(!isdigit(h))h=getchar();
	while(isdigit(h))t=(t<<1)+(t<<3)+(h^48),h=getchar();
	return t;
}
const int mod=998244353;
void write(int x)
{
	if(x>9)write(x/10);putchar(x%10+'0');
}
inline ll quikp(ll a,int b)
{
	ll res=1;
	while(b)(b&1)&&((res*=a)%=mod),(a*=a)%=mod,b>>=1;
	return res;
}
ll ans;
int n,m;
const int N=5010;
int a[N];
void solve()
{
	n=read();m=read();
	for(int i=1;i<=n;i++)a[i]=read();sort(a+1,a+n+1);
	ans=quikp(2,n);
	if(m==2)
	{
		
	}
	else if(m==n*2-1)
	{
//		ans=quikp
	}
	else if(m==n*2-2)
	{
		
	}
	write(ans);puts("");
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c=read(),t=read();
	while(t--)solve();
	return 0;
}
