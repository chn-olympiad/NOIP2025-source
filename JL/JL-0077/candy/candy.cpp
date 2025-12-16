#include <bits/stdc++.h>
#define int long long
using namespace std;
pair<int,int> x[100010];
int z[100010];
int n,m;
int zm = LONG_LONG_MAX;
int xm,ym;
bool flaga = 1;
bool flagb = 1;
int a,b;
int ans,sum;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i<=n;i++)
	{
		cin >> x[i].first >> x[i].second;
		z[i] = x[i].first + x[i].second;
		if(zm>z[i] || (zm==z[i] && xm < x[i].first))
		{ 
			zm = z[i];
			xm = x[i].first;
			ym = x[i].second;
		}
		if(x[i].first !=x[i].second)	flaga = 0;
		if(x[i].first < x[i].second)	flagb = 0;
	}
	if(flaga)
	{
		sort(x+1,x+n+1);
		cout << n / x[1].first << endl;
		return 0;
	}
	if(flagb)
	{
		sort(x+1,x+n+1);
		sort(z+1,z+n+1);
		if(x[1].first >= m)
		{
			cout << (sum==m?1:0) << endl;
			return 0;
		}
		while(sum+z[1]<=m)
		{
			sum+=z[1];
			ans+=2;
		}
		if(x[1].first+sum<=m)	ans++;
		cout << ans << endl;
		return 0;
	}
	sort(x+1,x+n+1);
	sort(z+1,z+n+1);
	if(x[1].first >= m)
	{
		cout << (sum==m?1:0) << endl;
		return 0;
	}
	int i = 1;
	while(2*x[i].first < z[1])
	{
		if(sum>m)
		{
			cout << ans-1 << endl;
			return 0;
		}
		else if(sum == m)
		{
			cout << ans << endl;
			return 0;
		}
		sum+=x[i].first;
		ans++;
		int c = x[i].first;
		x[i].first = x[i].second;
		x[i].second = c;
		if(xm == c && ym == x[i].first)
		{
			ym = c;
			xm = x[i].first;
		}
		++i;
	}
	while(sum<=m)
	{
		sum+=z[1];
		ans+=2;
	}
	if(sum>m)
	{
		if(sum-ym<=m)
		{
			sum -= ym;
			ans--;
		}
		else
		{
			sum -= z[1];
			ans -= 2;
		}
	}
	if(m-sum+x[i-1].second >=z[1])
	{
		sum	-= x[i-1].second;
		sum += z[1];
		ans++;
	}
	if(ym > xm)
	{
		sum -= ym;
		ans--;
	}
	i = 1;
	sort(x+1,x+n+1);
	while(x[i].first+sum<=m)
	{
		sum+=x[i].first;
		ans++;
		++i;
	}
	cout << ans << endl;
	return 0;
}
//无特殊条件 现在x不一定大于y了
//两种思想
//一种把这东西都转化成x大于y 不现实
//再一个就是取对子完事 把y和除了和他配对的其他的x比较 然后把大的换小 把那个取x的pair和z1的pair都各自对调一下然后sort 之后取x1 因为对子已经取完了
//z1对子怎么找 遍历数组找相同。。？好吧这办法很笨但是比较稳当
//先把x中最小的吃了 然后吃z里最小的 交换位置
//wocaowocaowocao
//我写完了 例子全过 ·希望能ac
//谢谢！！！！！！！！
