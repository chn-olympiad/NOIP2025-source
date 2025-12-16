#include <bits/stdc++.h> 

using namespace std;
int n, x[100005], y[100005], mv = 1000000005;
long long m, ans, num, wit;

bool fl1, fl2, fl3;
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0); 
	cin >> n >> m;
	for(int i = 0; i < n; i++)
	{
		cin >> x[i] >> y[i];
		if(x[i] != y[i])
		{
			fl1 = true;
			if(x[i] < y[i])
			{
				fl2 = true;
			}
		}
		
	}
	if(!fl1)
	{
		for(int i = 0; i < n; i++)
		{
			mv = min(x[i],mv);
				
		}	
		ans = m / mv;
		
	}
	else if(!fl2)
	{
		for(int i = 0; i < n; i++)
		{
			mv = min((x[i] + y[i])/2, mv);
			if((x[i] + y[i])/2 == mv)
			{
				wit = i;
			}		
		}
		for(int i = 0; i < n; i++)
		{
			if(x[i] < mv)
			{
				ans++;
				m -= x[i];
			}
		}
		num = m / mv;
		m %= mv;
		if(num % 2 != 0 && x[wit] > mv + m)
		{
			num --;
		}
		ans += num;
	}
	else
	{
		for(int i = 0; i < n; i++)
		{
			mv = min((x[i] + y[i])/2, mv);
			if((x[i] + y[i])/2 == mv)
			{
				wit = i;
			}		
		}
		for(int i = 0; i < n; i++)
		{
			if(x[i] < x[wit])
			{
				ans++;
				m -= x[i];
			}
			//cout << ans << endl;
		}
		num = m / mv;
		m %= mv;
		if(num % 2 != 0 && x[wit] > mv + m)
		{
			num --;
		}
		ans += num;
	}
	cout << ans << endl;
	return 0;
}
