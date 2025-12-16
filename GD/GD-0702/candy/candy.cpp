#include <bits/stdc++.h>
#define int long long
#define mid (l + r) / 2
using namespace std;

const int N = 1e5 + 5;
int n,m,ans,f[N];
vector<int> w,v;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n >> m;
	w.push_back(0);
	v.push_back(0);
	for(int i = 1;i <= n;i++)
	{
		int x,y;
		cin >> x >> y;
		w.push_back(x);
		v.push_back(1);
		
		int num = 1e9,tmp = 1;
		while(num - tmp >= 0)
		{
			w.push_back(tmp * (x + y));
			v.push_back(tmp * 2);
			num -= tmp,tmp *= 2;
		}
		if(num)
		{
			w.push_back(num * (x + y));
			v.push_back(num * 2);
		}
	}
	
	int cnt = w.size() - 1;
	for(int i = 1;i <= cnt;i++)
		for(int j = m;j >= w[i];j--)
			f[j] = max(f[j],f[j - w[i]] + v[i]);
	cout << f[m];
	return 0;
}
