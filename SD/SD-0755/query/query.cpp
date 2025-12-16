#include<bits/stdc++.h>
using namespace std;
const int MX = 5e4;
const int N = 1e3;
long long tot[MX + 10];
long long a[MX + 10];
long long sum[MX + 10];
long long ans[N + 10][N + 10];
long long t[N + 10][N * 4 + 10];
long long laz[N + 10][N * 4 + 10];
void bld(int p,int id,int le,int ri)
{
	int mid = (le + ri) / 2;
	t[p][id] = -1e18;
	laz[p][id] = -1e18;
	if(le == ri)
		return;
	bld(p,id * 2,le,mid);
	bld(p,id * 2 + 1,mid + 1,ri);
	return;
}
void pshd(int p,int id)
{
	t[p][id * 2] = max(t[p][id * 2],laz[p][id]);
	laz[p][id * 2] = max(laz[p][id * 2],laz[p][id]);
	t[p][id * 2 + 1] = max(t[p][id * 2 + 1],laz[p][id]);
	laz[p][id * 2 + 1] = max(laz[p][id * 2 + 1],laz[p][id]);
	laz[p][id] = -1e18;
	return;
}
void upd(int p,int id,int le,int ri,int x,int y,long long v)
{
	int mid = (le + ri) / 2;
	if(x <= le && ri <= y)
	{
		t[p][id] = max(t[p][id],v);
		laz[p][id] = max(laz[p][id],v);
		return;
	}
	pshd(p,id);
	if(x <= mid)
		upd(p,id * 2,le,mid,x,y,v);
	if(mid < y)
		upd(p,id * 2 + 1,mid + 1,ri,x,y,v);
	t[p][id] = max(t[p][id * 2],t[p][id * 2 + 1]);
	return;
}
long long qry(int p,int id,int le,int ri,int x)
{
	int mid = (le + ri) / 2;
	if(le == ri)
		return t[p][id];
	pshd(p,id);
	if(x <= mid)
		return qry(p,id * 2,le,mid,x);
	return qry(p,id * 2 + 1,mid + 1,ri,x);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,le,ri;
	unsigned long long val,vv;
	scanf("%d",&n);
	for(int i = 1;i <= n;++i)
	{
		scanf("%lld",&a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	if(n <= 1e3)
	{
		for(int len = 1;len <= n;++len)
		{
			bld(len,1,1,n);
			for(int i = 1;i + len - 1 <= n;++i)
			{
				int j = i + len - 1;
				upd(len,1,1,n,i,j,sum[j] - sum[i - 1]);
			}
			for(int i = 1;i <= n;++i)
				ans[len][i] = qry(len,1,1,n,i);
		}
	}
	scanf("%d",&q);
	while(q--)
	{
		scanf("%d%d",&le,&ri);
		if(n <= 1e3)
		{
			for(int i = 1;i <= n;++i)
			{
				tot[i] = -1e18;
				for(int j = le;j <= ri;++j)
					tot[i] = max(tot[i],ans[j][i]);
			}
			val = 0ull;
			for(int i = 1;i <= n;++i)
			{
				if(tot[i] < 0)
				{
					vv = (unsigned long long)(-tot[i]);
					vv = 18446744073709551615ull - vv;
					vv++;
					vv = vv * (unsigned long long)(i);
				}
				else
					vv = (unsigned long long)(tot[i]) * (unsigned long long)(i);
				val ^= vv;
			}
			printf("%llu\n",val);
		}
	}
	fclose(stdin);
	fclose(stdout);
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
