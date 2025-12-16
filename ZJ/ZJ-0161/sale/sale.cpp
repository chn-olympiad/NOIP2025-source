#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;

int C, T;
int n, m;
int Ans;
bool cmp(int x, int y)
{
	return x<y;
}
map<int, int> Map;
void init()
{
	Map.clear();
}
int a[N];
const int Mod=998244353;
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while(T--)
	{
		init();
		scanf("%d%d", &n, &m);
//		Ans=1<<n;
		long long Ans=1;
		for(int i=1;i<=n;i++)
			scanf("%d", &a[i]), Map[a[i]]++, (Ans<<=1)%=Mod;
		sort(a+1, a+n+1, cmp);
		for(int i=1;i<=n;i++)
		{
			if(a[i]<a[i+m-1]+a[i+m] && a[i+m-1]*1.00>a[i]/2.00 && a[i+m]<=a[i]/2.00)
				Ans-=Map[a[i]]*(1<<n-m)%Mod;
		}
		printf("%lld\n", Ans);
	}
	return 0;
}
/*
按照性价比从大到小买，钱够就买不够就跳
关键字：性价大 原价高 编号小
全部为1时一定合法 
出现违法现象的情况可以这样考虑
	当把一个数填2后他的位置之前有两个之和小于他就是违法
 
 a[i]>a[r]+a[r+1]时他填2不合法 
 
当想使i不合法时，需要满足a[i]>a[i+r-1]+a[i+r]，且他之前都填2
 
0 1
3 2
1 3 5

但是还有很多情况这样考虑不到或者多了。。
我不会写。。 
好像还需要逆元来算…… 
*/
