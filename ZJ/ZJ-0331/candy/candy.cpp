#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define gc getchar()
#define pll pair<ll,ll>
#define val first
#define id second
const ll maxn=1e5+1010,mod=998244353,INF=1e18+1010;
inline void read(ll &x)
{
	x=0;char ch=gc;
	while(ch<'0'||ch>'9')ch=gc;
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=gc;
}
ll n,m,sum=INF,tp=1,ans,tmpm,tmpans;
ll a[maxn],b[maxn];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;i++)read(a[i]),read(b[i]),sum=min(a[i]+b[i],sum);
	sort(a+1,a+n+1);
	while(a[tp]*2<sum&&m-a[tp]>0&&tp<=n)
	{
		ans+=1;
		m-=a[tp];
		tp+=1;
	}
	tmpm=m+a[tp];
	tmpans=tmpm/sum*2+ans-1;
	
	//printf("sum:%lld sizofsum:%lld tp:%lld\n",sum,m/sum*2,tp);
	ans+=m/sum*2;
	m%=sum;
	//for(int i=1;i<=tp;i++)printf("%lld\n",a[i]);
	while(m-a[tp]>0&&tp<=n)
	{
		m-=a[tp];
		ans+=1;
		tp+=1;
	}
	printf("%lld\n",max(ans,tmpans));
	return 0;
}