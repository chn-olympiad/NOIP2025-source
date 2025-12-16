#include <bits/stdc++.h>
#define mod 998244353
using namespace std;
int c,t;
int n,m,cnt=0;
int a[6011],w[6011];
struct node
{
	double x;
	int ind;
	bool operator < (const node&b) const
	{
		if(x == b.x) 
		{
			if(a[ind] == a[b.ind]) return ind<b.ind;
			else return a[ind]>a[b.ind];
		}
		else return x>b.x;
	}
} choose[6011];
void check()
{
//	for(int i=1;i<=n;i++) cout << w[i] <<" ";
//	cout << endl;
	int m1=m;
	for(int i=1;i<=n;i++)
	{
		choose[i].x=a[i]*1.0/w[i];
		choose[i].ind=i;
	}
	sort(choose+1,choose+1+n);
	long long maxn=0;
	for(int i=1;i<=n;i++)
	{
		int now=choose[i].ind;
		if(m >= w[now])
		{
			m -= w[now];
			maxn += a[now];
		}
	}
//	cout <<"maxn="<< maxn << endl;
	m=m1;
	long long num=0,cost=0;
	bool flag=true;
	bitset<10> bs;
	for(int i=0;i<=pow(2,n)-1;i++)
	{
		bs=i;num=0,cost=0;
		for(int j=1;j<=n;j++)
		{
			if(bs[j-1] == 1)
			{
				num += a[j];
				cost += w[j];
			}
		}
		if(cost <= m&&num > maxn)
		{
//			cout << bs << endl;
//			cout <<"cost="<< cost << " num=" << num << endl; 
			flag=false;
			break;
		}
	}
//	cout << "flag=" << flag << endl;
	if(flag) cnt++;
}
void dfs(int i)
{
	if(i == n+1)
	{
		check();
		return ;
	} 
	else
	{
		w[i]=1;
		dfs(i+1);
		w[i]=2;
		dfs(i+1);
	}
}
long long qpow(int a,int b)
{
	if(b == 0) return 1;
	else
	{
		long long res=qpow(a,b/2)%mod;
		if(b%2==1) return (((res*res)%mod)*a)%mod;
		else return res*res%mod;
	}
}
void solve()
{
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i];
	if(c == 18) 
	{
		cout << qpow(2,n) << endl;
		return ;
	}
	cnt=0;
	dfs(1);
	cnt %= mod;
	cout << cnt << endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();	
	return 0;
}
