#include <bits/stdc++.h>
#define ll long long 
using namespace std ;

const ll MAXN = 1e5+5 ;
ll n , m , ans , numi , summ , iii = 1 , a[MAXN] , b[MAXN] , sum1 , plusans ;
bool flag1 = true , fl = true ;


struct node
{
	ll x , y , sum ;
	bool operator < (const node &a) const
	{
		return (x == a.x ? y < a.y : x < a.x ) ;
	}
}s[MAXN] , minsum ;

int main()
{
	freopen("candy.in","r",stdin) ;
	freopen("candy.out","w",stdout) ;
	ios::sync_with_stdio(0) ; cin.tie(0) ; cout.tie(0) ;
	
	
	cin >> n >> m ;
	s[0].sum = 2e9 , summ = m ;
	for (int i = 1 ; i <= n ; i++)
	{
		cin >> s[i].x >> s[i].y ;
		s[i].sum = s[i].x + s[i].y ;
		if (s[i].x != s[i].y) flag1 = false ;
		if (s[i].sum < s[numi].sum)	numi = i ;
	}
	minsum = s[numi] , s[numi].x = 1e9 ;
	sort(s+1,s+n+1) ;
	
	if (flag1)
	{
		ans = m / s[n].y ;
		cout << ans ;
		return 0 ;
	}
	else
	{
		ans += m / minsum.sum , summ = ans * minsum.sum , ans *= 2 ;
		if (summ + minsum.x <= m)
		{
			ans++ , summ += minsum.x , fl = false ;
		}
		
		a[0] = m - summ ;
		for (int i = 1 ; i < n ; i++)
		{
			if (fl)	sum1 = minsum.y , fl = 0 ;
			else	sum1 = minsum.x , fl = 1 ;
			a[i] = a[i-1] + sum1 ;
			b[i] = b[i-1] + s[i].x ;
		}
		
		for (int i = 1 ; i < n ; i++)
		{
			while(a[i] >= b[iii] && iii < n ) iii++ ;
			if (iii-i-1 >= plusans)
			{
				plusans = max(plusans,iii-i-1) ;
			}
			
		}
		
		ans += plusans ;
		
		cout << ans ;
		return 0 ;
	}
	return 0 ;
}

