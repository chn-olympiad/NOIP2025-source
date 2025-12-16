#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5,P = 998244353;

int a[N],jc[N * 10],inv[N * 10],pre[N];
bool vis[N],vis2[N];
unordered_map < int , int > cn;

struct node{
	int val;
	int id,v;
}b[N << 1];

bool cmp(node x,node y)
{
	if (x.val != y.val) return (x.val < y.val);
	if (x.v != y.v) return ((x.val * (3 - y.v)) < (y.val * (3 - x.v)));
	return (x.id > y.id);
}

int c(int n,int m)
{
	if (n < m || n < 0 || m < 0) return 0;
	return (jc[n] * inv[m] % P) * inv[n - m] % P;
}

int qpow(int a,int b)
{
	int ans = 1;
	while (b)
	{
		if (b & 1) ans = ans * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return ans;
}

void solve()
{
	int n,m;
	cin >> n >> m;
	vis[0] = 0;
	bool ch = 1;
	for (int i = 1;i <= n;i++)
		cin >> a[i],b[2 * i - 1] = {2 * a[i],i,1},b[2 * i] = {a[i],i,2},cn[a[i]]++,ch &= (i == 1 || a[i] == a[i - 1]);
	if (ch)
	{
		cout << qpow(2,n) << endl;
		return;
	}
	sort(b + 1,b + 2 * n + 1,cmp);
	int ans = 0;
	for (int j = 1;j <= n;j++)
		vis[j] = 0;
	for (int i = 1;i <= 2 * n;i++)
	{
		pre[i] = pre[i - 1] + (vis[b[i].id]);
		vis[b[i].id] = 1;
	}
	for (int i = 2;i <= 2 * n;i++)
		if (b[i].v == 1)
		{
			for (int j = 1;j <= n;j++)
				vis[j] = 0;
			int s = 0,t = 0;
			for (int j = i + 1;j <= 2 * n;j++)
			{
				if (!vis[b[j].id]) vis[b[j].id] = 1,t++;
				else s++,t--;
			   // cout << i << " " << j << " " << s << " " << t << endl;
			}
			t--;
			t = max(0ll,t);
			for (int j = 1;j <= n;j++)
				vis[j] = 0;
			int cnt1 = 0,cnt2 = 0,maxn1 = 0,minn2 = INT_MAX,id1 = INT_MAX,id2 = 0;
			for (int j = i - 1;j >= 1 && b[j].id != b[i].id;j--)
			{
				vis[b[j].id] = 1;
				if (b[j].v == 2) 
				{
					cnt2++;
					if (minn2 >= b[j].val)
					{
						minn2 = b[j].val;
						id2 = max(id2,b[j].id);
					}
				}
				else 
				{
					cnt1++;
					if (maxn1 <= b[j].val)
					{
						maxn1 = b[j].val;
						id1 = min(id1,b[j].id);
					}
				}
				if (minn2 * 2 < b[i].val || maxn1 > 2 * b[j].val || (2 * minn2 == b[i].val && id2 > b[i].id) || (maxn1 == 2 * b[j].val && id1 < b[j].id)) break;
				//int tt = t - cnt2;
				//cout << j << " " << i << " " << pre[j] << " " << s << " " << t << endl;
				if (b[j].v == 2) ans = (ans + qpow(2,pre[j]) * c(s,m - 2 - s - t) % P) % P;
			}	
		}
	ans = (qpow(2,n) - ans + P) % P;
	cout << ans << endl;
	return;
}
//AFO 2025 11 29
//it's all gone
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	jc[0] = inv[0] = 1;
	for (int i = 1;i <= 5e4;i++)
		jc[i] = jc[i - 1] * i % P,inv[i] = qpow(jc[i],P - 2);
	for (int i = 1;i <= t;i++)
		solve();
	return 0;
}
