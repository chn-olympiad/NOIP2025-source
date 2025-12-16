#include<bits/stdc++.h>
using namespace std;

int n, sum;
long long m;
const int MAXN = 1e5 + 5;
struct node{
	int x[3];
	int p = 1;
	bool k = false;
	int s;
}a[MAXN];
//--------------------------------------------------------------------------
void x1()
{
	int u = a[1].x[1];
	for(int i = 2; i <= n; i++) u = min(a[i].x[1],u);
	cout << m / u;
	return;
}
//特殊性质B 
//--------------------------------------------------------------------------
int x2()
{
	int u = a[1].s;
	int xx = 1;
	for(int i = 2; i <= n; i++)
	{
		if(a[i].s < u) {
			u = a[i].s;
			xx = i;
		}
	}
	return xx;
 } 
//--------------------------------------------------------------------------
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i].x[1] >> a[i].x[2];
	//输入 
//--------------------------------------------------------------------------
	for(int i = 1; i <= n; i++)
	{
		if(a[i].x[1] == a[i].x[2]) a[i].k = true;
		a[i].s = a[i].x[1] + a[i].x[2];
	}
	for(int i = 1; i <= n; i++)
	{
		if(a[i].k == false) break;
		if(i == n)
		{
			x1();
			return 0;
		}
	}
	//特殊性质B 
//--------------------------------------------------------------------------
	int xx = x2();
	int u1 = 1;
	//cout << xx;
	while(m >= 0)
	{
		if(u1 != xx)
		{
			int u = a[1].x[1];
			for(int i = 2; i <= n; i++)
			{
				if(a[i].x[a[i].p] < u) 
				{
					u = a[i].x[a[i].p];
					u1 = i;
				}
			}
			//cout<<u1<<endl;
			if(m >= u)
			{
				m -= u;
				a[u1].p %= 2;
				a[u1].p++; 
				sum ++;
			}
			else break;
		}
		else
		{
			if(m >= a[xx].x[a[xx].p])
			{
				m -= a[xx].x[a[xx].p];
				sum ++;
				a[xx].p %= 2;
				a[xx].p++;
			}
			else break;
		}
	}
	cout << sum;
	return 0;
 } 
 /*最后一次noip了，结果一年没练第一题都不会了
   想了好几种解法都不够完善
   一道题做4个小时
   做了4个解法
   样例每一种都只过两三个 
   希望有个50吧 
