#include <bits/stdc++.h>
using namespace std;

int n,m;

struct candy{
	long long ji,ou,add;
}a[100005];

bool cmp(candy A,candy B)
{
	return A.ji < B.ji;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int ans = 0;
	for (int i = 1;i<=n;i++)
	{
		cin >> a[i].ji >> a[i].ou;
		a[i].add = a[i].ji+a[i].ou;
	}
	
	long long add_min = 0x7ffffff;
	long long add_min_ji;
	long long add_min_ou;
	for (int i = 1; i<=n;i++)
	{
		if (add_min>a[i].add) 
		{
			add_min = a[i].add;
			add_min_ji = a[i].ji;
			add_min_ji = a[i].ou;
		}
			
	}
	sort(a+1,a+1+n,cmp);
	
	int t;
	for (int i = 1; i<=n;i++)
	{
		if (a[i].ji<add_min_ji && a[i].ji<add_min_ou)
		{
			m-=a[i].ji;
			ans+=1;
			continue;
		}
		t=i;
		break;
	}
	
	while (m-add_min>=0)
	{
		m-=add_min;
		ans+=2;
	}
	long long m2 = m;
	for (int i = t; i<=n;i++)
	{
		if(m-a[i].ji>=0){
			m-=a[i].ji;
			ans++;
		}
	}
	
	int ans2 = ans;
	m2+=add_min_ou;
	long long minji = a[t].ji;
	for (int i = 1; i<t;i++)
	{
		if (a[i].ou < minji)
		{
			m-=a[i].ou;
			ans2++;			
		}

	}
	
	
	for (int i = t; i<=n;i++)
	{
		if(m-a[i].ji>=0){
			if (a[i].add == add_min) continue;
			m-=a[i].ji;
			ans2++;
			continue;
		}
		t=i;
		break;
	}
	
	for (int i = 1; i<= t;i++)
	{
		if (m>=a[i].ou)
		{
			m-=a[i].ou;
			ans2++;
		}
	}
	
	if (ans2>ans) ans = ans2;
	
	cout << ans;
	return 0;
}