#include<bits/stdc++.h>
using namespace std;
#define int long long
struct candy
{
	int x,y;
	int sum,id;
} a[100010];
int n,m;
bool cmp1(candy a,candy b)
{
	if(a.sum != b.sum)
		return a.sum < b.sum;
	return a.x < b.x;
}
bool cmp2(candy a,candy b)
{
	if(a.x != b.x) return a.x < b.x;
	return a.y < b.y;
}
int mins[200010],now = 0,rem;
int qzh[200010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		a[i].id = i;
	}
	sort(a+1,a+n+1,cmp2);
	int nx = 1;
	while(nx <= n)
	{
		mins[++now] = a[nx].x;
		nx++; 
	}
	for(int i = 1;i <= now;i++)
		qzh[i] = qzh[i-1] + mins[i];
	
	sort(a+1,a+n+1,cmp1); rem = a[1].id;
	
	int cnt1 = m / (a[1].sum) * 2;
	int lst1 = m-cnt1/2*a[1].sum;
	
	int lst = 0,cnt = 0,trans = 0;
	for(int del = 0;del <= cnt1;del++)
	{
		cnt = cnt1 - del;
		lst = lst1 + (del/2)*a[1].sum + (del%2)*a[1].y;
		int l = 1,r = now,ans = 0;
		while(l <= r)
		{
			int mid = (l + r) >> 1;
			if(qzh[mid] <= lst) ans = mid,l = mid+1;
			else r = mid-1;
		}
		trans = max(trans,cnt+ans);
	}
	cout << trans;
	return 0;
}
