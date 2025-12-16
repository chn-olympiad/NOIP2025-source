#include <bits/stdc++.h>
#define ull unsigned long long
#define int long long
#define mid (l + r) / 2
using namespace std;

const int N = 5e4 + 5;
int n,a[N],q;
int sum[N],mx[4 * N],tag[4 * N];

void pushup(int p)
{
	mx[p] = max(mx[p * 2],mx[p * 2 + 1]);
}

void pushdown(int p,int k)
{
	mx[p] = k;
	tag[p] = k;
}

void build(int p,int l,int r)
{
	mx[p] = -INT_MAX,tag[p] = -INT_MAX;
	if(l == r)
	{
		mx[p] = -INT_MAX;
		return;
	}
	build(p * 2,l,mid);
	build(p * 2 + 1,mid + 1,r);
	pushup(p);
}

void change(int p,int l,int r,int s,int t,int k)
{
	if(l >= s && r <= t)
	{
		if(mx[p] < k)pushdown(p,k);
		return;	
	}
	if(tag[p] != -INT_MAX)
	{
		pushdown(p * 2,tag[p]);
		pushdown(p * 2 + 1,tag[p]);
		tag[p] = -INT_MAX;
	}
	if(s <= mid) change(p * 2,l,mid,s,t,k);
	if(t > mid) change(p * 2 + 1,mid + 1,r,s,t,k);
	pushup(p);
}

int query(int p,int l,int r,int x)
{
	if(l == r) return mx[p];
	if(tag[p] != -INT_MAX)
	{
		pushdown(p * 2,tag[p]);
		pushdown(p * 2 + 1,tag[p]);
		tag[p] = -INT_MAX;
	}
	if(x <= mid) return query(p * 2,l,mid,x);
	else return query(p * 2 + 1,mid + 1,r,x); 
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
	
	cin >> q;
	while(q--)
	{
		build(1,1,n);
		int l,r;
		cin >> l >> r;
		for(int len = l;len <= r;len++)
		{
			for(int left = 1;left <= n;left++)
			{
				int right = left + len - 1;
				if(right > n) break;
				change(1,1,n,left,right,sum[right] - sum[left - 1]);
			}
		}

		ull ans = 0;
		for(int i = 1;i <= n;i++) ans ^= (i * query(1,1,n,i));
		cout << ans << "\n";
	}
	return 0;
}
