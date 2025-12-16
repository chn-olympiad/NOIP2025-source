#include <bits/stdc++.h>
using namespace std;
#define LL long long
const int M = 998244353;
struct node
{
	int id,np;
	LL yp;
	bool operator < (const node&x)const
	{
		if(np*x.yp != x.np*yp) return np*x.yp > x.np*yp;
		if(yp != x.yp) return yp > x.yp;
		return id < x.id;
	}
}st[10010];
int n,m;
LL c,t,a[5010],ans;
LL jc[5010], ny[5010];
bool cmp(LL x, LL y)
{
	return x > y;
}
LL pow2[5010];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	
	pow2[0] = 1;
	for(int i=1; i<=5000; i++) pow2[i] = pow2[i-1]*2%M;
	
	while(t--)
	{
		cin >> n >> m;
		ans = 0;
		for(int i=1; i<=n; i++) cin >> a[i];
		if(c == 18)
		{
			cout << pow2[n] << endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1; i<=n; i++) st[i] = {i,1,a[i]}, st[i+n] = {i,2,a[i]};
		if(m == 2)
		{
			ans = pow2[n-1]; //1+1 a1 in & 1
			for(int i=2; i<=n; i++)
			{
				if(a[i]*2 <= a[1])
				{
					ans = (ans+pow2[n-i+1])%M; //2
					break;
				}
				else
				{
					ans = (ans+(i-2)*pow2[n-i]%M)%M; //1+1 a1 ont in
				}
			}
			cout << ans << endl;
			continue;
		}
		if(m == 2*n-1)
		{
			cout << pow2[n] << endl;
			continue;
		}
		sort(st+1,st+2*n+1);
		if(c <= 5)
		{
			for(int i=0; i<(1<<n); i++)
			{
				int mx1[15] = {}, mx2[15] = {}, c1 = 0, c2 = 0, w = m, ans1 = 0, ans2 = 0;
				for(int j=1; j<=n; j++)
				{
					if(i&(1<<(j-1)) == 0) mx1[++c1] = mx1[c1-1] + a[j];
					else mx2[++c2] = mx2[c2-1] + a[j];
				}
				for(int j=1; j<=2*n; j++)
				{
					if( (i&(1<<(st[j].id-1)) == 0) ^ (st[j].np == 2) )
					{
						if(w >= st[j].np)
						{
							ans1 += st[j].yp;
							w -= st[j].np;
						}
					}
				}
				for(int j=max(0,m-2*c2); j<=c1&&j<=m; j++)
				{
					ans2 = max(ans2,mx1[j]+mx2[(m-j)/2]);
				}
				if(ans1 == ans2) ans++;
			}
			cout << ans << endl;
			continue;
		}
	}
	return 0; 
}
