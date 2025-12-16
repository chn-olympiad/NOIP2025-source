#include<iostream>
#include<algorithm> 
#define int long long
using namespace std;

const int NR = 5005;
const int MOD = 998244353;
int n, m, a[NR], p[NR];
struct node{int yuan, xin, id;};
node c[NR];

bool cmp1(node x, node y)
{
	if(x.xin*y.yuan != y.xin*x.yuan) return x.xin*y.yuan < y.xin*x.yuan;
	if(x.yuan != y.yuan) return x.yuan > y.yuan;
	return x.id < y.id;
}

bool cmp2(node x, node y)
{
	if(x.xin != y.xin) return x.xin > y.xin;
	return x.yuan > y.yuan;
}

bool cmp3(int x, int y)
{
	return x>y;
}

int a1[NR], a2[NR],s1[NR], s2[NR];

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		int ans = 0;
		for(int i = 0; i <= (1<<n)-1; i++)
		{
			for(int j = 0; j <= n-1; j++)
			{
				int t = (1<<j)&i;
				if(t == 0) p[j+1] = 2;
				else p[j+1] = 1;
			}
			for(int j = 1; j <= n; j++)
			{
				c[j].id = j;
				c[j].xin = p[j];
				c[j].yuan = a[j];
			}
			sort(c+1,c+n+1,cmp1);
			int ans1 = 0, ans2 = 0;
			int cur = m;
			for(int j = 1; j <= n; j++)
			{
				if(cur >= c[j].xin)
				{
					cur -= c[j].xin;
					ans1 += c[j].yuan;	
				}

			}
			sort(c+1, c+n+1, cmp2);
			int cnt1 = 0, cnt2 = 0;
			for(int j = 1; j <= n; j++)
			{
				if(c[j].xin == 2) a2[++cnt2] = c[j].yuan;
				if(c[j].xin == 1) a1[++cnt1] = c[j].yuan;	
			}
			if(cnt1>1) sort(a1+1, a1+cnt1+1, cmp3);
			if(cnt2>1) sort(a2+1, a2+cnt2+1, cmp3);
			s1[0] = 0; s2[0] = 0;
			for(int j = 1; j <= cnt1; j++) s1[j] = s1[j-1]+a1[j];
			for(int j = 1; j <= cnt2; j++) s2[j] = s2[j-1]+a2[j];
			for(int j = 0; 2*j<=m; j++)
			{
				ans2 = max(ans2, s1[m-2*j]+s2[j]);
				ans2 = max(ans2, s1[m-2*j-1]+s2[j]);
			}
			if(ans1 == ans2) ans++;
		}
		cout << ans << endl;
	}
	return 0;
}
