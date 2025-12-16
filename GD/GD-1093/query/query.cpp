#include <bits/stdc++.h>
using namespace std;
struct node{
	long long s, e, v;
}d[50010];
long long t, n, q, l, r, maxn[50010], num, a[50010], pre[50010], nxt[50010];
unsigned long long mod = 1ull << 63, sum;
deque<int> Q;
bool cmp(node x, node y){return x.v > y.v;}
unsigned long long val(long long x){return x < 0 ? x + mod + mod : x;}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	double std = clock();
	cin >> n;
	for (int i = 1; i <= n && cin >> a[i]; i ++)pre[i] = pre[i - 1] + a[i];
	cin >> q;
	while (q -- && cin >> l >> r){
		sum = 0;
		memset(maxn, -0x3f3f3f, sizeof(maxn));
		for (int i = l; i <= r; num = 0, i ++){//枚举区间长度
			while (Q.size())Q.pop_back();
			for (int st = 1; st + i - 1 <= n; st ++){//左端点
				while (Q.size() && Q.front() - st + 1 < i)Q.pop_front();	
				while (Q.size() && pre[Q.back()] <= pre[st + i - 1])Q.pop_back();
				Q.push_back(st + i - 1), d[++ num] = {st, Q.front(), pre[Q.front()] - pre[st - 1]};  
			}
			sort(d + 1, d + num + 1, cmp), memset(nxt, 0, sizeof(nxt));//按权值排序 
			for (int j = 1; j <= num; j ++){
				for (int now = d[j].s; now <= d[j].e; now ++){
					if (nxt[now])now = nxt[now];
					else maxn[now] = max(maxn[now], d[j].v), nxt[now] = d[j].e;
				}
			}
		}
		for (int i = 1; i <= n; i ++)sum ^= val(i * maxn[i]);
		cout << sum << '\n';
	}
//	cout << clock() - std;
	return 0;
}
