//candy
#include<bits/stdc++.h>
#define pii pair<int,int>
#define f(a) a.first
#define s(a) a.second 
using ll=long long;
using namespace std;
/*
等等，对了，话说有一件事，就是那个什么我不想上奇葩代码大赏（） 
贪心，首先挑出平均价格最低的糖果，然后其他糖果按价格降序排序，
如果均价最低的糖果的价格a,b是a>b，则肯定是购买偶数个最优，接着把a塞进队（b不用），然后再在其他糖果里面挑选。 
如果是a<b，则是先购买奇数个，接着把b塞进队（a不用）然后再在其他糖果里面挑选。（当然这个时候也可能挑选到b） 

不对，这不合理，万一是a都很小，b都很大呢？可能要反悔贪心。
就是说你sort嘛，哦哦哦我知道了，肯定是sort a，因为如果这个糖不是你选出的均价最低的话，
那同时买它们一对肯定是不优的，所以说除了均价最低，其他的都只会买到a，故我们先买一堆均价最低，按上面的如果来，
然后记录你买的均价最低有几对，如果遇到比均价便宜多了的就反悔，此时数目不变，但是剩下的钱变了。
并且不用记录你sort后买的糖，因为这时候买的肯定是最优的。
*/

ll x[200005];

int main()
{
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	//freopen("candy4.in","r",stdin);
	ll n, m;
	scanf("%lld %lld",&n,&m);
	//printf("m=%lld\n",m);
	ll cnt = 0;
	ll ma = 1e9+7, mb = 1e9+7;
	for(ll i = 1;i <= n;i++)
	{
		ll a, b;
		scanf("%lld %lld",&a,&b);
		if(a+b < ma+mb)x[++cnt]=ma,ma=a,mb=b;
		else x[++cnt]=a;
	}
	
	//printf("m=%lld\n",m);
	//printf("ma = %lld mb = %lld %lld/%lld=%lld??\n",ma,mb,m,ma+mb,m/(ma+mb));
	ll p = 0, ans = 0, xian = 0;//xian 现在这个均价最低的一对是最后买到哪个了，意思就是要退货的话要退几块
	if(ma >= mb)
	{
		p = m/(ma+mb);
		m -= p*(ma+mb);
		p<<=1;
		x[++cnt]=ma;
		xian = mb;
	}
	else
	{
		p = m/(ma+mb);
		m -= p*(ma+mb);
		p<<=1;
		x[++cnt]=mb;
		if(m >= ma)m-=ma,p++,xian = ma;
	}
	//printf("p=%d\n",p);
	sort(x+1,x+cnt+1);
	for(int i = 1;i <= cnt;i++)
	{
		if(m >= x[i])m-=x[i],ans++;
		else if(p&&xian >= x[i])ans++,p--,m+=xian-x[i],xian=(ma+mb)-xian;
	}
	ll op = m/(ma+mb);
	m-=op*(ma+mb);
	p+=op<<1;
	if(m >= (ma+mb)-xian)p++;
	printf("%lld\n",ans+p);
	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

*/
