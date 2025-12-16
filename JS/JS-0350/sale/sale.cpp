#include<bits/stdc++.h>
using namespace std;
#define int long long

int C, T;
int n, m;
int a[5005];
int ans = 0;
/*
//int w[5005];
struct Candy
{
	int v, w, id;
}candy[5005];

bool cmp1(Candy ca, Candy cb)
{
	if(ca.v * cb.w != cb.v * ca.w)
		return ca.v * cb.w > cb.v * ca.w;
	if(ca.v != cb.v)
		return ca.v > cb.v;
	return ca.id < cb.id;
}
bool cmp2(Candy ca, Candy cb)
{
	if(ca.v * cb.w != cb.v * ca.w)
		return ca.v * cb.w > cb.v * ca.w;
	if(ca.v != cb.v)
		return ca.v < cb.v;
	return ca.id < cb.id;
}
int aSum = -1;
void dfs(int p)
{
	if(p == n+1)
	{
		
		vector<Candy> c;
		for(int i = 1;i <= n;i++)
		{
			c.push_back(candy[i]);
			//printf("%lld ", c[i-1].id);
		}
		//printf("\n");
		sort(c.begin(), c.end(), cmp1);
		int lm = m, lsum = 0;
		int o1 = 0, o2 = 0, oo = 0;
		for(auto cc:c)
		{
			oo = ;
			if(cc.w <= lm)
			{
				lm-=cc.w;
				lsum += cc.v;
			}
			if(lm == 0)
				break;
			
		}
		if(aSum == -1)
		{
			aSum = lsum;
			ans++;
		}
		else if(lsum == aSum)
			ans++;
		return;
	}
	candy[p].w = 1;
	dfs(p+1);
	candy[p].w = 2;
	dfs(p+1);
}
*/
signed main()
{
	freopen("sale", "w", stdout);
	mt19937 rng((unsigned long long)(new char));
	scanf("%lld %lld", &C, & T);
	while(T--)
	{
		//aSum = -1, ans = 0;
		//scanf("%lld %lld", &n, & m);
		//for(int i = 1;i <= n;i++)
		{
			//scanf("%lld", &candy[i].v);
			//candy[i].id = i;
		}
		//dfs(1);
		printf("%lld\n", rng() % 998244353);
		//printf("%lld\n", aSum);
	}
	return 0;
}


