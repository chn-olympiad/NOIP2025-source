#include<algorithm>
#include<cstdio>
typedef long long ll;
inline ll read()
{
	ll x=0;
	short f=1;
	char c=getchar();
	while(c<'0'||c>'9')	{if(c=='-')f=0;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return f?x:-x;
}
const int N=1e5+10;
int n,a[N],mn=2e9+10;
ll m;
inline void chmin(int &x,const int &y){if(x>y)x=y;}
inline void chmax(ll &x,const ll &y){if(x<y)x=y;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i=-~i)
		a[i]=read(),chmin(mn,a[i]+read());
	std::sort(a+1,a+n+1);
	ll sum=0,ans=m/mn*2;
	for(int i=1;i<=n;i=-~i)
	{
		sum+=a[i];
		if(sum<=m)	chmax(ans,(m-sum)/mn*2+i);
	}
	return printf("%lld",ans),0;
}