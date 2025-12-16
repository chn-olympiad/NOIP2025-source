#include<bits/stdc++.h>
#define ll long long 
#define ygkg putchar(' ')
#define endl putchar('\n')
const ll mod=998244353;
const ll inf=1e16;
namespace io
{
	template<typename L>
	inline void in(L &x)
	{
		x=0;bool p=0;char ch=getchar();
		while(!isdigit(ch)) p=ch=='-',ch=getchar();
		do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(isdigit(ch));
		if(p) x=-x;
	}
	template<typename L>
	inline void _out(L x){if(x) _out(x/10),putchar((x%10)^48);}
	template<typename L>
	inline void out(L x){_out(x>0?x:(x?(putchar('-'),-x):(putchar('0'),0))),endl;}
}
using namespace io;
using namespace std;
ll n,m,a[100015],b[100015],cnt=inf,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	in(n),in(m);
	for(ll i=1;i<=n;++i) in(a[i]),in(b[i]),cnt=min(cnt,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=(m/cnt)*2;
	for(ll i=1;i<=n;++i)
	{
		m-=a[i];
		ans=max(ans,(m/cnt)*2+i);
	}
	out(ans);
	return 0;
}
