#include<bits/stdc++.h>
using namespace std;

void run();

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	run();
	return 0;
}

int constexpr N = 100009;
int n, m, ans;
int x[N], y[N];

void run()
{
	scanf("%d", &n);
	scanf("%d", &m);
	for(int i = 0; i < n; ++i)
	{
		scanf("%d", x + i);
		scanf("%d", y + i);
	}
	
	int min_double = 2000000001;
	int pos = 0;
	for(int i = 0; i < n; ++i)
	{
		if(x[i] + y[i] < min_double)
		{
			min_double = x[i] + y[i];
			pos = i;
		}	
	}
	
	sort(x, x+n, less<int>());
	for(int i = 0; i < n; ++i)
	{
		if(x[i] <= min_double / 2 && m >= x[i])
		{           
			ans += 1;         
			m -= x[i];         
		}               
		else             
		{                                                                    
			break;              
		}                                                         
	}
	
	int p = m / min_double;
	ans += p + p;
	m -= p * min_double;
	if(m >= y[pos])
	{
		ans += 1;
	}
	
	printf("%d\n", ans);
	
}
