#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
bool cmp(pair<int,int> aa, pair<int,int> bb)
{
	if (aa.first > bb.first) return true;
	if (aa.first < bb.first) return false;
	return aa.second > bb.second;
}
int ksm(int aa, int bb)
{
	int res = 1;
	while (bb)
	{
		if (bb&1) res=(res*aa)%mod;
		bb>>=1;
		aa=(aa*aa)%mod;
	}
	return res%mod;
}
int cc[1005][1005];
void init()
{
	memset(cc,0,sizeof(cc));
	cc[0][0] = 1;
	for (int i = 1; i <= 1001; i++)
	{
		for (int j = 0; j <= i; j++)
		{
			cc[i][j] = (cc[i-1][j]+cc[i-1][j-1])%mod;
		}
	}
}
int dp[11][21];
signed main()//24 pts
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	if (c <= 5)//baoli 12pts
	{
		while (t--)
		{
			int n, m;
			int a[5005];
			cin >> n >> m;
			for (int i = 1; i <= n; i++)
			{
				cin >> a[i];
			}
			//cout << m << '\n';
			//continue;
			sort(a+1,a+n+1);
			int price[5005];
			int as = 0;
			int yh = 0;
			int qyk = 1<<(n-1);
			for (int i = 0; i < (1<<n); i++)
			{
				memset(price,0,sizeof(price));
				pair<int,int> xjb[5005];
				for (int j = 1; j <= n; j++)
				{
					price[j]=1;
					if (i>>(j-1)&1) price[j]++;
					xjb[j] = make_pair(a[j]*2/price[j],a[j]);				
				}
				sort(xjb+1,xjb+n+1,cmp);
				int mm = m;
				int k = 1;
				int ans1 = 0;
				int ans2 = 0;
	//			cout << "xjb for " << i << '\n';
	//			for (int j = 1; j <= n; j++)
	//			{
	//				cout << xjb[j].first << ' ' << xjb[j].second << '\n';
	//			}
				while (mm>0 && k<=n)
				{
					//cout << (2/(xjb[k].first/xjb[k].second)) << '\n';
					if (mm-(2/(xjb[k].first/xjb[k].second)) >= 0)
					{
						mm-=(2/(xjb[k].first/xjb[k].second));
						ans1+=xjb[k].second;
					}
					k++;
				}
				int w[5005], v[5005];
				memset(dp,0,sizeof(dp));
				for (int ii = 1; ii <= n; ii++)
				{
					w[ii] = (2/(xjb[ii].first/xjb[ii].second));
					v[ii] = xjb[ii].second;
				}
				for (int ii = 1; ii <= n; ii++)
				{
					for (int j = 1; j <= m; j++)
					{
						if (j-w[ii] >= 0) dp[ii][j] = max(dp[ii-1][j], dp[ii-1][j-w[ii]]+v[ii]);
						else dp[ii][j] = dp[ii-1][j];
						ans2 = max(ans2,dp[ii][j]);
					}
				}
				
				if (ans1 >= ans2) 
				{
//					int jj = i;
//					while (jj)
//					{
//						cout << (jj&1)+1;
//						jj>>=1; 
//					}
//					cout << ' ' << i;
//					cout<< '\n';
					as++;
				}
				//cout << ans1 << ' ' << ans2 << '\n';
			}
			cout << as << '\n';
		}	
		return 0;	
	}
	//cout << t;
	if (c == 18 || c == 16)//A 8pts
	{
		while (t--)
		{
			int n, m;
			cin >> n >> m;
			int ac;
			for (int i = 1; i <= n; i++) cin >> ac;
			cout << ksm(2,n) << '\n';
		}
		return 0;
	}
	
	if (c == 17) //2n-2 4pts
	{
		while (t--)
		{
			int n, m;
			cin >> n >> m;
			int a[1005];
			for (int i = 1; i <= n; i++) cin >> a[i];
			int csm = ksm(2,n);
			sort(a+1,a+n+1);
			if (a[1]*2>a[2]&&a[1]!=a[2]) csm--;
			cout << csm << '\n';
		}
		return 0;
	}
	
	if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15)//m=2
	{
		while (t--)
		{
			int n, m;
			int a[1005];
			for (int i = 1; i <= n; i++)
			{
				cin >> a[i];
			}
			sort(a+1,a+n+1);
			int ansm2 = ksm(2,n);
			if (a[n]>2*a[n-1])
			{
				cout << ansm2;
				return 0;
			}
			for (int i = 1; i <= n; i++)
			{
				
			}
		}
		return 0;
	}
	
	if (c == 10 || c == 11 || c == 12 || c == 19 || c == 20)//B
	{
		init();
		while (t--)
		{
			int ansb = 0;
			int n, m;
			cin >> n >> m;
			int a[1005];
			for (int i = 1; i <= n; i++)
			{
				cin >> a[i];
			}
			sort(a+1,a+n+1);
			int cm = 0;
			int mm = m-1;
			while (mm >= n)
			{
				mm-=2;
				cm++;
			}
			int ggg = mm%2;
			for (int i = 1+ggg; i <= mm; i += 2)
			{
				ansb += cc[n][i];
				ansb %= mod;
			}
			int miu = (ksm(2,n)-ansb+mod)%mod;
			cout << miu << '\n';
			continue;
		}
	}
	return 0;
}
