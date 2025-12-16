#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353;
const int N = 5e4+5;

long long n,m;

long long a[N];

long long pow_1(int i)
{
	if (i==0)
	{
		return 1;
	}
	if (i==1)
	{
		return 2;
	}
	if (i==2)
	{
		return 4;
	}
	long long s=pow_1(i/2)%mod;
	s = s*s%mod;
	if (i%2==0)
	{
		return s;
	}
	else
	{
		return s*2%mod;
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
	cin>>c;
	int T;
	cin>>T;
	while (T--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<pow_1(n)<<"\n";
	}
	return 0;
}
//为什么我不会DP呢？ 
/*
呜呜呜，要退役了
真的很舍不得大家
但我实在是太弱了
于是也只有退役这一条路了
唉
再见
朋友们
我要去补whk了
回想起开学以来
最开心的时间就是在机房的时间呢
可惜以后再也没有机会了
NOIP，再见
CCF，再见
机房的大家，再见
各位还在坚持的OIer，再见
祝愿你们rp++
祝愿SDOI蒸蒸日上 
祝愿中国OI事业蒸蒸日上

可惜连wmh大佬的面都没见到 
*/
