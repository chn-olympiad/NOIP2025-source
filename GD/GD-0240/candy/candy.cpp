#include<cstdio>
#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
long long n,m,sum[100010];
struct candy
{
	long long a,b;
}candies[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++) cin>>candies[i].a>>candies[i].b;
	sort(candies+1,candies+n+1,[](auto a,auto b){return a.a+a.b<b.a+b.b;});
	long long pack_price=(candies[1].a+candies[1].b);
	long long ans=m/pack_price;
	ans*=2;
	m%=pack_price;
	sort(candies+1,candies+n+1,[](auto a,auto b){return a.a<b.a;});
	for(long long i=1;i<=n;i++) sum[i]=sum[i-1]+candies[i].a;
	long long packs=ans/2;
	for(long long i=0;i<=packs;i++)
	{
		long long tmp=upper_bound(sum+1,sum+n+1,m)-sum-1;
		ans=max(ans,(packs-i)*2+tmp);
		m+=pack_price;
	}
	cout<<ans<<endl;
}