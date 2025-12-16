#include <bits/stdc++.h> 
using namespace std;
struct candy
{
	long long a,b;
}c[100003];
struct candyy
{
	long long ay,by;
}d[100003];
bool cmp(candy x,candy y)
{
	return x.a+x.b < y.a+y.b;
}
bool cmpt(candyy x,candyy y)
{
	return x.ay < y.ay;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,sum=0;
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		cin >> c[i].a >> c[i].b;
		d[i].ay = c[i].a;
		d[i].by = c[i].b;		
	}
	sort(d+1,d+n+1,cmpt);
	sort(c+1,c+n+1,cmp);
	for(int i = 1;i <= n;i++)
	{
		if(m>d[i].ay&&d[i].ay <= (c[1].a+c[1].b)/2.0)
		{
			m -= d[i].ay;
			sum++;
		}
		else 
		{
			break;
		}
	}
	sum += m*2/(c[1].a+c[1].b);		
	cout << sum;
	return 0;
}
 	

