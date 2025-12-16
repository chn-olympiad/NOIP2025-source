#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const ll mod = 998244353;
struct node
{
	ll num,d,list,z;
}a[5010];
ll c,t,n,m,all,f[5010];
ll pow(ll n,ll k)
{
	ll res = n,ans = 1;
	while(k)
	{
		if(k&1) ans = ans * res%mod;
		res = res * res%mod;
		k >>= 1;
	}
	return ans;
}
bool cmp(node a,node b)
{
	if(a.d == b.d) return a.list < b.list;
	else return a.d > b.d;
}
void solve()
{
	ll tot = 0;
	node b[5010];
	for(ll statue = 0;statue < (1<<n);statue++)
	{
		ll di = 0,state = statue;
		for(int i = 1;i <= n;i++) b[i] = a[i];
		for(int i = 1;i <= n;i++) b[i].d = b[i].num,b[i].z = 1;
		for(int i = 1;i <= m;i++) f[i] = 0;
//		cout<<"changing the statue:"<<" "<<statue<<endl;
		while(state)
		{
			di++;
			if(state&1) b[di].d = b[di].num/2,b[di].z = 2;
			else a[di].d = b[di].num,b[di].z = 1;
			state = state >> 1;
//			cout<<state<<" "<<di<<" "<<b[di].num<<" "<<b[di].z<<endl;
		}
//		cout<<"the end of change"<<endl;
		for(int i = 1;i <= n;i++)
			for(ll j = m;j >= 0;j--)
				if(j >= b[i].z) f[j] = max(f[j],f[j-b[i].z]+b[i].num);
		ll c = m,get = 0;
		sort(b+1,b+1+n,cmp);
		for(int i = 1;i <= n;i++)
		{
			if(c < b[i].z) continue;
			c -= b[i].z;
			get += b[i].num;
		}
		if(get >= f[m]) tot++;
/*		else
		{
			for(int i = 1;i <= n;i++)
				cout<<statue<<":"<<a[i].num<<" "<<b[i].z<<endl;
			cout<<get<<" "<<f[m]<<endl;
		}*/
		tot = tot % mod;
	}
	cout<<tot%mod<<endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		int times = -1;
		for(int i = 1;i <= n;i++)
		{
			cin>>a[i].num;
			if(i == 1) times = a[i].num;
			else if(times != a[i].num) times = -1;
			a[i].list = i;
		}
		if(times != -1) cout<<pow(2,n);
		else solve();
	}
	return 0;
}
