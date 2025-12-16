#include<bits/stdc++.h>
using namespace std;

long long n, m;
struct candy
{
	long long jc, oc, pc; //奇数价格，偶数价格，平均价格 
}c[100005];

bool cmp(candy x, candy y)
{
	return x.pc < y.pc;
}

bool cmp2(candy x, candy y)
{
	return x.jc < y.jc;
}

void print()
{
	cout << '\n';
	for (int i = 1; i <= n; i++)
		cout << c[i].jc << ' ' << c[i].oc << ' ' << c[i].pc << '\n';
}

int main() 
{
	freopen("candy.in", "r", stdin);  //====================================
	freopen("candy.out", "w", stdout); //=============================
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	bool f = 1;
	long long tiaoshi = 0; //调试点 ==============================
	for (int i = 1; i <= n; i++)
	{
		cin >> c[i].jc >> c[i].oc;
		c[i].pc = c[i].jc + c[i].oc;
		if (c[i].jc != c[i].oc)
			f = 0;
	}
	if (f == 1)
	{
		sort(c + 1, c + n + 1, cmp2);
		cout << m / c[1].jc;
		return 0;
	}
	sort(c + 1, c + n + 1, cmp);
	//print();           //=============================
	long long t = m / c[1].pc;
	m %= c[1].pc;
	tiaoshi += c[1].pc * t; //============================
	long long ans = t * 2;
	long long maxn = 0, m1 = m, m2 = m;
	sort(c + 1, c + n + 1, cmp2);
	//print(); //===============================
	for (int i = 1; i <= n && m1 > 0; i++)
		if ((m1 - c[i].jc) >= 0)
		{
			m1 -= c[i].jc;
			ans++;
			//tiaoshi += c[i].jc; //=======================
		}
	maxn = ans;
	ans--;
	m2 += c[1].oc;
	for (int i = 1; i <= n && m1 > 0; i++)
		if ((m1 - c[i].jc) >= 0)
		{
			m1 -= c[i].jc;
			ans++;
			//tiaoshi += c[i].jc; //=======================
		}
	cout << max(maxn, ans); //==========================
	//cout << endl << tiaoshi;
	return 0;
}

