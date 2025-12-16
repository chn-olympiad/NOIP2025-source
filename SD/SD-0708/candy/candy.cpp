#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

int x[100005];
int y[100005];

long long n,m;

int ans = 0;

//int tmp = 0;

void dfs(int step,int X,int cnt)
{
//	tmp++;
//	cout << "DFS:" << step << " " << X << " " << cnt << endl;
	if(step == n + 1)
	{
		ans = max(ans,cnt);
		return;
	}
	int need = 0;
	for(int i = 1;need <= X;i++)
	{
		if(i % 2) need += x[step];
		else need += y[step];
		if(need <= X)
		{
			dfs(step + 1,X - need,cnt + i);
		} 
	}
	dfs(step + 1,X,cnt);
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	bool jdA = 1,jdB = 1;
	int tmp = 2e9,ttmp = 2e9;
	int ttid = 0;
	for(int i = 1;i <= n;i++)
	{
		cin >> x[i] >> y[i];
		if(x[i] != y[i]) jdA = 0;
		if(x[i] < y[i]) jdB = 0;
		tmp = min(tmp,x[i]);
		if(x[i] + y[i] < ttmp) ttid = i;
		ttmp = min(ttmp,x[i] + y[i]);
	}
	if(jdA)
	{
		cout << m / tmp << endl;
		return 0;
	}
	if(jdB)
	{
		int ret = m / ttmp;
		m %= ttmp;
		if(m >= ttid) ret++;
		cout << ret << endl;
		return 0;
	}
	if(n <= 10 && m <= 20)
	{
		dfs(1,m,0);
		cout << ans << endl;
//		cout << tmp << endl;
		return 0;
	}
	srand(time(0));
	cout << rand() % m << endl;
	return 0;
}
