#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll N = 5e3 + 5;
const ll INF = 1e15;

ll A[N],n,m;
ll backa[N];
ll W[N];
ll ans;
struct Node{
	ll a;
	ll w;
	ll id;
}arr[N];
bool operator < (const Node& A,const Node& B)
{
	if(A.a / A.w == B.a / B.w)
	{
		if(A.a == B.a)
			return A.id < B.id;
		return A.a > B.a;
	}
	return A.a / A.w > B.a / B.w;
}
void DFS(ll id)
{
	if(id > n)
	{
		for(ll i = 1;i <= n;i++)
			arr[i] = {A[i],W[i],i};
		sort(arr + 1,arr + n + 1);
		ll mn = INF;
		ll rest = m;
		ll res1 = 0;
		for(ll i = n;i >= 1;i--)
		{
			backa[i] = backa[i + 1];
			if(arr[i].w == 1)
				backa[i] = arr[i].a;
		}
		bool flag = true;
		for(ll i = 1;i <= n;i++)
		{
			if(rest >= arr[i].w)
			{
				if(arr[i].w == 1)
					mn = min(mn,arr[i].a);
				rest -= arr[i].w;
				res1 += arr[i].a;
			}
			else
			{
				if(rest == 0)
					break;
				if(arr[i].a - mn > backa[i + 1])
					flag = false;
				break;
			}
		}
		if(flag)
			ans++;
		return;
	}
	W[id] = 1;
	DFS(id + 1);
	W[id] = 2;
	DFS(id + 1);
	return;
}
void func(void)
{
	ans = 0;
	scanf("%lld%lld",&n,&m);
	for(ll i = 1;i <= n;i++)
	{
		scanf("%lld",A + i);
		A[i] *= 2;
	}
	DFS(1);
	printf("%lld\n",ans);
	return;
}
int main(void)
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll testid,T;
	scanf("%lld%lld",&testid,&T);
	while(T--)
		func();
	return 0;
}
