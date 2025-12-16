#include <bits/stdc++.h>
using namespace std ;
int main ()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,cnt = 0;
	cin >> n >> m;
	int a[n-1][1] ;
	for (int i = 0 ; i < n ; i ++) cin >> a[i][0] >> a[i][1];
	if (n == 1)
	{
		int he = a[0][0]+a[0][1];
		while (m>+he)
		{
			m-=he;
			cnt ++;cnt ++;
		}
		if(m>=a[0][0]) cnt++;
	}
	else if(n ==2)
	{
		int he1 = a[0][0]+a[0][1];
		int he2 = a[1][0]+a[1][1];
		int he = min(he1,he2) -1;
		while (m>=he)
		{
			m-=he;
			cnt ++ ;cnt ++;
		}
		int x = min (a[0][0],a[1][0]);
		if(m>=x) cnt++;
	}
	cout << cnt;
	fclose (stdin);
	fclose (stdout);
	return 0;
}