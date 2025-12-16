#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 1e5+99;
const ull M = 18446744073709551615;
ull sum[N];
int a[N],n;
int main()
{
	cerr << M ;
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
		sum[i] = sum[i-1]+a[i];
	}
	int q;
	cin >> q;
	while(q--)
	{
		int l,r;
		ull ans =  0;
		cin >> l >> r;
		for(int i = 1;i <= n;i++)//include i
		{
			ll kk = -1e18;
			for(int j = l;j <= r;j++)// len = j
			{
				for(int k = max(1,i-j+1);k <= i;k++)
				{
					kk = max(kk,sum[k+j]-sum[k-1]);
				}
			}
			if(kk < 0)
			{
				
			}
			ans ^= ((kk%M)*i)%M;
			
		}
	}
	/*
8:35 t1
8:43 start
9:00 first finish go wc
9:08 dvpai
9:18 case 6 false le
9:31 debug no result go wc
9:44 silent debug cant baoli duipd
10:02 调不出来，弃掉
10:37 wc
11:03 怒开t3#1#2
11:34 wc
12:02 t4 big failure
12:37 t1 big failure
	*/ 
	//freopen("query.txt","r",stdin);
	//freopen("query.txt","r",stdin);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
