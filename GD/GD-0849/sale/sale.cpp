#include <iostream>
#include <stdio.h>
#include <vector>
#include <algorithm>
#include <math.h>

using namespace std;

int c,t;
struct P
{
	public:
		int id;
		int org;
		int sl;
		double GetXJB(int pri)
		{
			return (double)org / (double)pri;
		}
		double Get()
		{
			return GetXJB(sl);
		}

};

int cmp(P a,P b)
{
	if(a.org  == b.org)
	{
		return a.id <b.id;
	}
	return a.org > b.org;
}
int cmpX(P a,P b)
{
	if(a.Get() == b.Get())
	{
		if(a.org  == b.org)
		{
			return a.id < b.id;
		}
		return a.org > b.org;
	}
	return a.Get() > b.Get();
}
P pl[5001];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin >> c >> t;
	//c «≤‚ ‘Ã‚∫≈
	for(int i = 0; i < t; i ++)
	{
		int n,m;
		cin >> n >> m;
		for(int i =0 ; i < n; i ++)
		{
			cin >> pl[i].org;
			pl[i].id = i;
			pl[i].sl = 1;
		}
		if(c == 0 || c ==7 || c == 8 || c==9)
		{
			//m = 2
			unsigned long long mth = 0;
			sort(pl,pl+n,cmp);
			int icc = 0;
			for(int i =0 ; i < n-1; i ++)
			{
				for(int j =i; j < n; j++)
				{
					if(pl[i].org + pl[j].org > 2)
					{
						mth+=pow(2 , (n - 3));
					}
				}
			}
			unsigned long long cls =mth;
			mth = 0;
			for(int i =0 ; i < n; i ++)
			{
				if(pl[i].org > 2)
				{
					mth+=pow(2,(n-2));
				}
			}
			unsigned long long sls = pow(2,((n - mth) - 1);
			mth= sls + cls;
			unsigned long long rs = mth%  998244353;
			cout << rs << endl;
		}
		sort(pl,pl+n,cmpX);
		for(int i = 0; i < n ; i++)
		{

		}

	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
