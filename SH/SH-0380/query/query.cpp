#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int a[50005];
ll s[50005];
ull ans;
struct segment_tree
{
	ll f[200005] , tag[200005];
	void init()
	{
		memset(f , -0x3f , sizeof(f));
		memset(tag , -0x3f , sizeof(tag));
	}
	void pushdown(int id)
	{
		f[id * 2] = max(f[id * 2] , tag[id]);
		f[id * 2 + 1] = max(f[id * 2 + 1] , tag[id]);
		tag[id * 2] = max(tag[id * 2] , tag[id]);
		tag[id * 2 + 1] = max(tag[id * 2 + 1] , tag[id]);
		tag[id] = -1e18;
	}
	void assign(int id , int l , int r , int s , int t , ll c)
	{
		if (l > t || r < s) return;
		if (l >= s && r <= t)
		{
			f[id] = max(f[id] , c);
			tag[id] = max(tag[id] , c);
			return;
		}
		pushdown(id);
		int mid = l + r >> 1;
		assign(id * 2 , l , mid , s , t , c);
		assign(id * 2 + 1 , mid + 1 , r , s , t , c);
		f[id] = max(f[id * 2] , f[id * 2 + 1]);
	}
	void query(int id , int l , int r)
	{
		if (l == r)
		{
			ans ^= (ull)(f[id]) * l;
			return;
		}
		pushdown(id);
		int mid = l + r >> 1;
		query(id * 2 , l , mid);
		query(id * 2 + 1 , mid + 1 , r); 
	}
} tree;
int main()
{
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	int n; cin >> n;
	for (int i = 1; i <= n; i++) scanf("%d" , &a[i]);
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	int q; cin >> q;
	while (q --)
	{
		int l , r; scanf("%d%d" , &l , &r);
		tree.init();
		for (int i = 1; i <= n - l + 1; i++)
			for (int j = i + l - 1; j <= min(i + r - 1 , n); j++)
				tree.assign(1 , 1 , n , i , j , s[j] - s[i - 1]);
		ans = 0;
		tree.query(1 , 1 , n);
		printf("%llu\n" , ans);
	} 
	return 0;
}
