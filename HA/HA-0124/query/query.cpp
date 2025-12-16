#include<bits/stdc++.h>
const int N = 5e4 + 5;
using namespace std;
int n,Q,a[N],Log2[N];
long long f[N][21];
__int128 ans,mod = 1;
bool A = 1;

int read()
{
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-')f=-1;c=getchar();}
	while('0'<=c&&c<='9') {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return x*f;
}

struct query
{
	int l,r;
}q[1025];

void ST_pre()
{
	Log2[1] = 0;
	for(int i = 2;i<=n;i++) Log2[i] = Log2[i/2] + 1;
	for(int j = 1;j<=Log2[n]+1;j++)
	{
		for(int i = 1;i+(1<<j)-1<=n;i++) f[i][j] = max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	}
}

long long ST_ask(int l,int r)
{
	int s = Log2[r-l+1];
	return max(f[l][s],f[r-(1<<s)+1][s]);
}

inline void write(__int128 x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x > 9) write(x/10);
	putchar(x%10 + '0');
	return;
} 

void solve1()
{
	ST_pre();
	for(int t = 1;t<=Q;t++)
	{
		ans = 0;
		for(int i = 1;i<=n;i++)
		{
			__int128 tmp1 = -1e18,tmp2 = 0;
			for(int j = max(1,i+1-q[t].r);j<=i;j++)
			{
				int kr = min(q[t].r + j - 1,n),kl = max(i,q[t].l + j - 1);
				tmp2 = ST_ask(kl,kr);
				tmp1 = max(tmp1,tmp2 - f[j-1][0]);
			}
			__int128 k = ((__int128)tmp1*i%mod + mod)%mod;
			ans ^= k;
		}
		write(ans);
		puts("");
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod = mod<<64;
	n = read();
	for(int i = 1;i<=n;i++) a[i] = read();
	Q = read();
	for(int i = 1;i<=Q;i++) 
	{
		q[i] = (query){read(),read()};
		if(q[i].l != q[i].r) A=0;
	}
	for(int i = 1;i<=n;i++) f[i][0] = f[i-1][0] + a[i];
	solve1();
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
