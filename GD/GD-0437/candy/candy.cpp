#include <iostream>
#include <algorithm>
#include <cstdio>
#define ll long long

using namespace std;

const int N = 100010;

ll a[N],b[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,i,k = 0;
	ll m,ans1 = 0,ans2 = 0;
	cin>>n>>m;
	a[0] = b[0] = 10000000000;
	for(i = 1;i <= n;i++)
	{
		cin>>a[i]>>b[i];
		if(a[i] + b[i] < a[k] + b[k]) k = i;
	}
	swap(a[1],a[k]);
	swap(b[1],b[k]);
	sort(a + 2,a + n + 1);
//	cout<<a[1]<<' '<<b[1]<<endl;
	ans1 = m / (a[1] + b[1]) * 2;
	m%=(a[1] + b[1]);
//	cout<<ans1<<' '<<m<<endl;
	for(i = 2;i <= n;i++)
	{
		if(m >= a[i])
		{
			m-=a[i];
			ans2++;
		}
		else if(ans1)
		{
			ll tmp;
			if(ans1&1) tmp = a[1];
			else tmp = b[1];
			if(a[i] <= tmp)
			{
				m+=tmp - a[i];
				ans2++;
				ans1--;
			}
			else if(ans1 >= 2&&i + 1 <= n)
			{
				if(a[i] + a[i + 1] <= a[1] + b[1])
				{
					m+=(a[1] + b[1]) - (a[i] + a[i + 1]);
					ans2+=2;
					ans1-=2;
					i++;
				}
			}
		}
	}
	cout<<ans1 + ans2;
	return 0;
}
