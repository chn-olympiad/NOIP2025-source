#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdio>
#include <deque>
#include <map>
using namespace std;
#define LL long long
#define mp make_pair
#define fi first
#define se second
int s[200010],a[200010];
long long t[200010 << 2];
void update(int rt,int tl,int tr,int ql,int qr,long long k)
{
	if(ql <= tl && tr <= qr)
	{
		t[rt] = max(t[rt],k);
		return;
	}
	int mid = (tl + tr) / 2;
	if(ql <= mid)
	{
		update(rt << 1,tl,mid,ql,qr,k);
	}
	if(qr > mid)
	{
		update(rt << 1 | 1,mid + 1,tr,ql,qr,k);
	}
}

long long ask(int rt,int tl,int tr,int x)
{
	if(tl == tr)
	{
		return t[rt];
	}
	int mid = (tl + tr) / 2;
	if(x <= mid)
	{
		return max(t[rt],ask(rt << 1,tl,mid,x));
	}
	else
	{
		return max(t[rt],ask(rt << 1 | 1,mid + 1,tr,x));
	}
}
int k[200010];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	int q;
	cin >> q;
	while(q--)
	{
		int l,r;
		cin >> l >> r;
		if(n > 3000)
		{
			deque<int> q;
			for(int i = 1;i <= n;i++)
			{
				while(!q.empty() && q.front() < i)
				{
					q.pop_front();
				}
				while(!q.empty() && s[i + l - 1] - s[i - 1] > s[q.back()] - s[q.back() - l])
				{
					q.pop_back();
				}
				q.push_back(i + l - 1);
				k[i] = s[q.front()] - s[q.front() - l];
				
			}
			unsigned long long ans = 0;
			for(int i = 1;i <= n;i++)
			{
	//			cerr << ask(1,1,n,i) << ' ';
				ans ^= 1ull * i * k[i];
			}
	//		cerr << '\n';
			cout << ans << '\n';
			continue;
		 } 
		for(int i = 1;i <= 4 * n;i++)
		{
			t[i] = -0x3f3f3f3f3f3f3f3f;
		}
		for(int i = 1;i <= n;i++)
		{
			for(int len = l;len <= r && i + len - 1 <= n;len++)
			{
				int ir = i + len - 1;
//				cerr << i << ' ' << ir << ' ' << s[ir] - s[i - 1] << '\n';
				update(1,1,n,i,ir,s[ir] - s[i - 1]);
			}
		}
		unsigned long long ans = 0;
		for(int i = 1;i <= n;i++)
		{
//			cerr << ask(1,1,n,i) << ' ';
			ans ^= 1ull * i * ask(1,1,n,i);
		}
//		cerr << '\n';
		cout << ans << '\n';
	}
	return 0;
}
