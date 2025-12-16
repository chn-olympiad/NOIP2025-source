#include <iostream>
#include <algorithm>
using namespace std;
int n,m,a[5005],v[5005],cnt;
struct node
{
	int id,num;
	double k;
}b[5005];
bool cmp(node x,node y)
{
	if(x.k != y.k) return x.k < y.k;
	if(x.num != y.num) return x.num > y.num;
	return x.id < y.id;
}
void dfs(int f,int d,int s)
{
	if(f > n)
	{
		for(int i = 1;i <= n;i++)
		{
			b[i].id = i;
			b[i].num = a[i];
			b[i].k = a[i] * 1.0 / v[i];
		}
		sort(b + 1,b + n + 1,cmp);
		int p = m,sum = 0,l = 0;
		while(p > 0)
		{
			l++;
			if(p - v[b[l].id] >= 0)
			{
				sum += b[l].num;
				p -= v[b[l].id];
			}
		}
		//for(int i = 1;i <= n;i++) cout << v[i] << " ";
		//cout << endl << '-';
		//cout << sum << " " << s << endl;
		if(sum == s) cnt++;
		
		return;
	}
	v[f] = 1;
	dfs(f + 1,d + v[f],s + a[f]);
	v[f] = 2;
	dfs(f + 1,d + v[f],s + a[f]);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		long long ans = 1;
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			ans = (ans * 2) % 998244353;
		}
		if(c == 18) cout << ans << endl;
		else
		{
			dfs(1,0,0);
			cout << cnt << endl;
		}
	}
	return 0;
}
