#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

typedef long long LL;
unsigned long long mod = -1;
const LL INF = -1e8;



const int N = 5*1e3 +10;
LL sum[N];
int n;
int l,r;
LL b[N][N];//第一维表示包含哪个数,第二维表示长度下的最大值  


inline int read()
{
	char c = getchar();
	int f = 1 , x = 0;
	while(c<'0'||c>'9')
	{
		if(c=='-') f = -1;
		c = getchar();
	}
	
	while(c>='0'&&c<='9')
	{
		x = x*10 + c-'0';
		c = getchar();
	}
	return f*x;
}



int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	
	
	for(int i = 1 ; i <= n;i++)
	{
		for(int j = 1 ; j <= n;j++)
		{
			b[i][j] = INF;
		}
	}

	for(int i = 1;  i<= n;i++)
	{
		int a;
		a = read();
		sum[i] = sum[i-1] + a; 	
	}
	
	for(int len = 1 ; len <= n;len++)
	{
		for(int l = 1 ; l + len -1 <= n;l++)
		{
			int r = l+len-1;
			LL cs = sum[r] - sum[l-1];
			for(int k = l; k <= r;k++)
			{
				b[k][len] =max(b[k][len],cs);
			} 
		}
	}
	
	int T;
	T = read();
	while(T--)
	{
		LL ans = -1e12;
		l =read() , r = read();
		for(int i = 1 ; i <= n;i++)
		{
			LL csum = -1e9;
			for(int j = l;j <= r;j++)
			{
				csum = max(csum,b[i][j]);
			}
			if(ans==-1e12){
				ans = i*csum;
			}
			else{
				ans = ans ^ (i*csum);
			}
		}
		if(ans<0){
			cout << ans + mod +1 << '\n';
		}
		else cout << ans << '\n';
	}
	
	
	
	return 0;
}
