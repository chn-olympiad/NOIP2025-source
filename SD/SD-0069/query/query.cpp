//bool aaa;
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
int n,q;
#define pii pair<int,int>
#define fi first
#define se second
const int maxn = 5e4 + 5;
int a[maxn];
pii qs[maxn];
int pre[maxn];
int mxl = 0;

int mx[3003][3003],now[maxn];
int que[maxn],st,ed;
const int inf = 0x3f3f3f3f3f3f3f3f;
void init()
{
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
	for(int len = 1;len <= mxl;len++)
	{
		// 处理长度为 len 时 i 的答案
		for(int i = 1;i <= n;i++) now[i] = -inf,que[i] = 0;
		for(int i = 1;i <= n - len + 1;i++) now[i] = pre[i + len - 1] - pre[i - 1];
		// now 表示当前长度，左端点在 i，区间和
		
//		cout << "len : " << len << "\n";
//		for(int i = 1;i <= n;i++) cout << now[i] << " ";
//		cout << "\n";
		
		st = 1,ed = 0;
		for(int i = 1;i <= n;i++)
		{
			while(st <= ed && que[st] < i - len + 1) st++;
			while(st <= ed && now[que[ed]] <= now[i]) ed--;
			que[++ed] = i;
			mx[i][len] = now[que[st]];
//			cout << st << " " << ed << "\n";
//			cout << mx[i][len] << " ";
		}
//		cout << "\n";
	}
}

int id[maxn];
int mxx[maxn][1030];
void solvea()
{
	vector<int> vec;
	int cntid = 0;
	for(int i = 1;i <= q;i++) vec.push_back(qs[i].fi);
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
	for(int len : vec)
	{
		if(id[len]) continue;
		id[len] = ++cntid;
		// 处理长度为 len 时 i 的答案
		for(int i = 1;i <= n;i++) now[i] = -inf,que[i] = 0;
		for(int i = 1;i <= n - len + 1;i++) now[i] = pre[i + len - 1] - pre[i - 1];
		// now 表示当前长度，左端点在 i，区间和
		st = 1,ed = 0;
		for(int i = 1;i <= n;i++)
		{
			while(st <= ed && que[st] < i - len + 1) st++;
			while(st <= ed && now[que[ed]] <= now[i]) ed--;
			que[++ed] = i;
			mxx[i][id[len]] = now[que[st]];
		}
	}
	
	for(int i = 1;i <= q;i++)
	{
		ull ans = 0;
		int len = id[qs[i].fi];
		for(int j = 1;j <= n;j++)
		{
			int res = mxx[j][len]; // j 的答案 
			ull x = (ull)(res) * (ull)(j);
			ans ^= x;
		}
		cout << ans << "\n";
	}
	return;
}

//bool bbb;

void solveb()
{
	for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
	for(int len = 1;len <= mxl;len++)
	{
		// 处理长度为 len 时 i 的答案
		for(int i = 1;i <= n;i++) now[i] = -inf,que[i] = 0;
		for(int i = 1;i <= n - len + 1;i++) now[i] = pre[i + len - 1] - pre[i - 1];
		// now 表示当前长度，左端点在 i，区间和
		st = 1,ed = 0;
		for(int i = 1;i <= n;i++)
		{
			while(st <= ed && que[st] < i - len + 1) st++;
			while(st <= ed && now[que[ed]] <= now[i]) ed--;
			que[++ed] = i;
			mxx[i][len] = now[que[st]];
		}
	}
	
	for(int i = 1;i <= q;i++)
	{
		ull ans = 0;
		int ls = qs[i].fi,rs = qs[i].se;
		for(int j = 1;j <= n;j++)
		{
			int res = -inf; // j 的答案 
			for(int len = ls;len <= rs;len++) res = max(res,mxx[j][len]);
//			if(j == 3) cout << res << "ffffff \n";
			ull x = (ull)(res) * (ull)(j);
			ans ^= x;
		}
		cout << ans << "\n";
	}
	return;
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	cin >> q;
	bool fla = 1;
	for(int i = 1;i <= q;i++)
	{
		cin >> qs[i].fi >> qs[i].se;
		if(qs[i].fi != qs[i].se) fla = 0;
		mxl = max(mxl,qs[i].se);
	}
	
	if(fla)
	{
//		return 0;
		solvea();
//		cout << (&bbb - &aaa) / 1024.0 / 1024.0;
		return 0;
	}
	
	if(mxl <= 32)
	{
		solveb();
		return 0;
	}
	
	init();
//	cout << 123123123;
	for(int i = 1;i <= q;i++)
	{
		ull ans = 0;
		int ls = qs[i].fi,rs = qs[i].se;
		for(int j = 1;j <= n;j++)
		{
			int res = -inf; // j 的答案 
			for(int len = ls;len <= rs;len++) res = max(res,mx[j][len]);
//			if(j == 3) cout << res << "ffffff \n";
			ull x = (ull)(res) * (ull)(j);
			ans ^= x;
		}
		cout << ans << "\n";
	}
//	cout << (&bbb - &aaa) / 1024.0 / 1024.0;
	return 0;
}
