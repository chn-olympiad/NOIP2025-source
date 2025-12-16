#include <iostream>
#include <stdint.h>

#define int64 long long
#define uint64 unsigned long long
#define ck(l,r,L,R) ( L <= (r-l+1) && (r-l+1) <= R)

using namespace std;
int n,q;
struct pre
{
	uint64 vl;
};
uint64 a[50005];
pre ppv[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	a[0] = 0;
	//cout << (n ^ n);
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		a[i] += a[i-1];
	}
	cin >> q;
	int L,R ;
	for(int cq = 0; cq <q; cq++)
	{
		cin >> L >> R;
		uint64 curmax = 0;
		int l,r;
		//int i = 0;
		uint64 cac = 0;
		int i= 0;
		//l = 1;
		/*
		for( l = 1; l <R-L; l++)
		{
			for(r=L-l-1; r<R-l-1; r++)
			{
				cac = a[r] - a[l];
				if(cac > curmax)
				{
					curmax = cac;
					i =l;
				}
			}
		}*/
		for(int i = 1; i <= n; i++)
			ppv[i].vl = 0;
		for( l = 1; l <= n; l++)
		{
			for(r = l; r <= n; r++)
			{
				if(!ck(l,r,L,R))
					continue;
				cac = a[r] - a[l];
				if(cac > curmax)
				{
					curmax = cac;
					i =l;
					ppv[i].vl = cac;
				}
			}
		}
		uint64 res = 0;
		for(int i = 1; i <= n; i++)
		{
			res = res ^ (ppv[i].vl * i);
		}
		res = res % UINT64_MAX;
		cout << res + 1 << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
