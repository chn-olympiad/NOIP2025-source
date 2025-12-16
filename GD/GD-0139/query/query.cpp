#include<bits/stdc++.h>
#define ll int 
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
ll n,a[50015],m,t[2100],mp[50015];
struct Query{ll l,r;}que[1024];
ll cnt;
struct Calc{ll l,r;}s[2100];
//struct Queue
//{
//	ll q[50015],st,ed;
//	void clear(){st=1,ed=0;}
//	void add()
//};
ll f[50015];
ll ans[50015][2050];//no!!!
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	in(n);
	for(ll i=1;i<=n;++i) in(a[i]),a[i]+=a[i-1];
	in(m);
	for(ll i=1;i<=m;++i)
		in(que[i].l),in(que[i].r),t[i*2]=que[i].l-1,t[i*2-1]=que[i].r;
	sort(t+1,t+2*m+1);
	cnt=0;
	for(ll i=2;i<=2*m;++i)
	{
		if(t[i]==t[i-1]) continue;
		mp[t[i]]=++cnt;
		s[cnt]={t[i-1]+1,t[i]};
	}
	for(ll i=1;i<=m;++i)
		que[i]={mp[que[i].l-1]+1,mp[que[i].r]};
//	for(ll i=1;i<=cnt;++i) cout<<s[i].l<<" "<<s[i].r<<"\n";
//	cout<<cnt<<"\n";
//	for(ll i=1;i<=m;++i) cout<<que[i].l<<" "<<que[i].r<<"\n";
	for(ll i=1;i<=cnt;++i)
	{
		ll l=s[i].l,r=s[i].r;
		clear();
		for(ll j=l;j<=r;++j) add(a[j]);
		for(ll j=1;j<=n;++j)
		{
			del(j),add(j);
			if(!empty) f[j]=qv,g[j]=qid;
		}
		clear();
		for(ll j=1;j<=n;++j)
		{
			
		}
	}
	return 0;
}
