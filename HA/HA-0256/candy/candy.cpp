/*
1h20min : 大样例6 7 过不去
会少
1h25min : 找到了错误的地方，但是不会改 
1h40min 感觉要完蛋了啊 
先打一下后面的暴力换换心情吧，错误：
后两种情况，有可能会选到其他的两个x, y
如：
2 
3 
4 
114514 1
m ： 114515
最优方案：2 + 3 + 4，怎么选到呢？ 
指针？指向当前x最小的两个，如果1 + 114514 < 2 + 3， 则选1 + 114514, 
否则选一个x，向后移1位，再判断1 + 114514 < 3 + 4 ? 


2h : 好不容易想到的方法发现是假的
那就写暴力吧 
*/ 
#include<bits/stdc++.h>
#define endl '\n';
using namespace std;

const int N = 1e5 + 10;
long long m, res, tx, ty, ans;
int n;
int tp[N];
bool xza = true, xzb = true; 

struct zyc{
	int x, y;
}a[N];

bool cmp(zyc xx, zyc yy)
{
	return xx.x + xx.y < yy.x + yy.y;
}

void dfs(int stp, long long ans, long long v)
{
	if(stp > n)
	{
		res = max(res, ans);
		return;
	}
	long long cnt = 0;
	dfs(stp + 1, ans, v);
	for(int i = 1; i <= 20; i ++)
	{
		if(i % 2) cnt += a[stp].x;
		else cnt += a[stp].y;
		if(cnt > m - v) break;
		dfs(stp + 1, ans + i, v + cnt);
	}
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i ++)
	{
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) xza = false;
		if(a[i].x < a[i].y) xzb = false;
	}
	if(n <= 10 && m <= 20)
	{
		sort(a + 1, a + n + 1, cmp);
		bool flag = true;
		for(int i = 1; i <= n; i ++) if(a[i].x != 1 || a[i].y != -1) flag = false;
		if(flag)
		{
			cout << m << endl;
		}else{
			dfs(1, 0ll, 0ll);
			cout << res << endl;
		} 
	}else if(xza)
	{
		//特殊性质A， 15pts 
		sort(a + 1, a + n + 1, cmp);
		cout << m * 1ll / (a[1].x) << endl; 
	}else if(xzb){
		sort(a + 1, a + n + 1, cmp);
		tx = a[1].x, ty = a[1].y;
		long long z = m / (1ll * tx + ty);
		m %= (1ll * tx + ty);
		res += 2ll * z;
		for(int i = 1; i <= n; i ++) tp[i] = a[i].x;
		sort(tp + 1, tp + n + 1);
		for(int i = 1; i <= n; i ++)
		{
			if(tp[i] <= m)
			{
				res ++;
				m -= tp[i];
			}else break;
		}
		cout << res << endl;
	}else{
		sort(a + 1, a + n + 1, cmp);
		tx = a[1].x, ty = a[1].y;
		
		long long z = m / (1ll * (tx + ty));
		long long nwm = m % (1ll * (tx + ty));
		
		//case 1: 选完 max * (tx + ty)
		long long tnwm = nwm;
		ans = 2ll * z;
		for(int i = 1; i <= n; i ++) tp[i] = a[i].x;
		sort(tp + 1, tp + n + 1);
		for(int i = 1; i <= n; i ++)
		{
			if(tp[i] <= tnwm)
			{
				ans ++;
				tnwm -= tp[i];
			}else break;
		}
		if(ans > res) res = ans;
		//cout << res << endl;
		
		//case 2: (max - 1) * (tx + ty) + tx
		tnwm = nwm + ty;
		ans = 2ll * (z - 1) + 1;
		//cout << tnwm << " " << ans << endl;
		tp[1] = a[1].y;
		for(int i = 2; i <= n; i++) tp[i] = a[i].x;
		sort(tp + 1, tp + n + 1);
		if(ans > res) res = ans;
		//cout << res << endl;
		//case 3: (max - 1) * (tx + ty)
		tnwm = nwm + tx + ty;
		ans = 2ll * (z - 1);
		for(int i = 1; i <= n; i ++) tp[i] = a[i].x;
		sort(tp + 1, tp + n + 1);
		for(int i = 1; i <= n; i ++)
		{
			if(tp[i] <= tnwm)
			{
				ans ++;
				tnwm -= tp[i];
			}else break;
		}
		if(ans > res) res = ans;
		
		cout << res << endl;
	}
	
	
	return 0;
}
//freopen
//luogu : yueluoxingchen
//第一年进NOIP就遇到了神秘小孩，看身高感觉像xxs 
