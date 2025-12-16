//sale
#include<bits/stdc++.h>
#define pii pair<int,int>
#define f(a) a.first
#define s(a) a.second 
using ll=long long;
using namespace std;
/*
首先肯定不能用除法，所以i,j糖的性价比就是
如果i的性价比>j，那么a[i]*w[j] > a[j]*w[i]。
咋是计数题。完蛋了。
从数据可以看出，算法每次询问只能O(n) 
*/

const ll mo = 998244353; 

int n, m;
ll a[5005];

int main()
{
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int id, t;
	scanf("%d %d",&id,&t);
	while(t--)
	{
		scanf("%d %d",&n,&m);
		ll mx =-1, num=1, cmx = -1, cnum =1;
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i]);
			if(a[i] > mx)cmx=mx,cnum=num,mx=a[i],num=1;
			else if(a[i] == mx)num++;
			else if(a[i] > cmx)cmx=a[i],cnum=1;
			else if(a[i] == cmx)cnum++;
		}
		if(id == 18)
		{
			ll ans = 0;
			for(int i = n;i >= max(1,n-m);i--)ans = ans*i%mo;
			for(int i = 1;i <= n-m;i++)ans = ans*2ll%mo;
			printf("%lld\n",ans);
			continue;
		} 
		if(num > 1)
		{
			ll ans = num*(num-1)%mo;
			for(ll i = n-2;i>0;i--)ans=ans*2%mo;
			printf("%lld\n",ans); 
		}
		else 
		{
			ll ans = num*cnum%mo;
			for(ll i = n-2;i>0;i--)ans=ans*2%mo;
			printf("%lld\n",ans);
		}
	}
	return 0;
}
