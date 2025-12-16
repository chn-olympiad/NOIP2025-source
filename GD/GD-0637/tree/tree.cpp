#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long LL;
typedef long long ULL;
#define p2(x) (1<<(x))
#define lowbit(x) ((x)&(-(x)))

/*
time:
9:35~10:40 暂时没有有用的思路 
思路：
考虑n^2做法
由于有意义的ai上限是n-1，所以我们对每个结点直接枚举它的权值，用bitset维护Si
n*n + n*n/w
因为一次转移是n/w的，每轮枚举中每个节点要向上转移一次。 
bitset怎么用啊？ 
怎么还看不了头文件 

我草难道要手动实现吗 

我去头文件里居然有教学，这么良心

这样只占15mb，非常好 
那么对于Si，mes(Si)怎么算？
log2lowbit(~Si)+1就是了
好吧我还是不太会用lowbit，但是暴力求也能过前面的点了 

欸不对，这样枚举复杂度是n^n
 
u的权值不会和tr[u]内已经选过的权值有重。
这样可以优化常数，但我不会bitset操作所以不行。

根据上面的结论，只有在高度更低的地方，Si不会变小，
由于树并不高，没准复杂度有保障？！

反过来考虑，u选过的权值，tr[u]内不能再选 

考虑实现，我们在点外枚举就好了 

不行，这太难写了，而且太慢了。

我们还是考虑枚举mex(Su)，那么现在要做的就是令所有Sv之并填满[0, mex(Si)-1]，高处没必要有东西。
或许，我们直接令au = mex(Su)，由于是枚举，这没问题。
这会混入一些不合法的方案。

如果我们考虑按高度分组呢？
因为填满h[i]是S[h[i+1]]之并的事.

显然h[i]要填满[mex(h[i+1])-1, mex(h[i+1])-cnt[hi]]这一段。
这还是没啥帮助，枚举还是很复杂 

这就变成了贪心，由于每个点都有且仅有一个取值，同一层内取值两两不同.
那么久考虑，每个点自己的Su

这个部分分怎么这么难拿、

n=7的n^n做法可以手写7层循环拿分，只能这样了么？
先看看有没有更好那得分
 
m=2的时候，这是个菊花图 

我们直接枚举根的mex，然后，每个叶子都是等价的，我们
此时，对于叶子只有ai=0才有为1的贡献！。
这时答案应该是n+1
因为令mex(S1)少1，就最多令一个叶子也取到0，那么ans就+1，其实不变。
 
 
欸不对啊这是有三层我草。

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/

const LL MAXN = 8e3+5;
LL n, m, T, now, tmpcnt, ans, tot, p[MAXN], to[MAXN], nxt[MAXN], head[MAXN], wth[MAXN], lg2[15];
//bitset<MAXN> S[MAXN]; 
LL S[MAXN], S2[MAXN];

void adde(LL u, LL v) {
	to[++tot] = v;
	nxt[tot] = head[u];
	head[u] = tot;
	
}

//void bpn(ULL x) {
//	for (LL i = 63; i>=0; i--)
//		cerr << ((x>>i)&1);
//	cerr << endl;
//}

ULL domex(ULL x) {
	ULL res = 0;
	for (ULL i = 0; i < n; i++) 
		if (!((x>>i)&1)) {
			res=i; break;
		}
	return res;
}

void dfs(LL x) { 
	// 现在S[x]已经确定了
	LL v;
//	cerr << x << ":"; bpn(S[x]);
	S2[x] = S[x];
	for (LL ei = head[x]; ei; ei = nxt[ei]) {
		v = to[ei];
		dfs(v);
		S2[x]|=S2[v];
	} 
//	cerr << "mex:" << domex(S[x]) << endl;
//	if (x == 1) {
//		tmpcnt++;
//		cerr << "tmp:" << tmpcnt << endl;
//		bpn(S[x]); 
//	}
	now += domex(S2[x]);
	if (x == 1) {
		for (LL i = 1; i<=7; i++) S2[i] = 0;
	}
}

int main() {
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false), cout.tie(0), cin.tie(0);
//	for (LL i = 2; i <= 10; i++)
//		lg2[i] = lg2[i>>1]+1;
//	cerr << lg2[lowbit(~3)]+1 << endl;
//	for (ULL i = 0; i<=7; i++) {
//		bpn(i);
//		cerr << domex(i) << endl;
//	}
	cin >> T;
	while (T--) {
		cin >> n >> m;
		if (m == 1) {
			cout << n+1 << '\n';
		}
		tot = 0;
		memset(to, 0, sizeof(to));
		memset(head, 0, sizeof(head));
		memset(nxt, 0, sizeof(nxt));
		for (LL i = 2; i<=n; i++) {
//			S[i] = 0;
			cin >> p[i];
			adde(p[i], i);
		}
		ans = 0;
		if (n<=7) {
			LL all = p2(n)-1;
			for (ULL ai = 0; ai<n; ai++) {
				S[1] = p2(ai);
//				cerr << "S[1]="; bpn(S[1]);
				for (ULL bi = 0; n>=2 && bi<n; bi++) {
					S[2] = p2(bi);
//					cerr << "S[2]="; bpn(S[2]);
					for (ULL ci = 0; n>=3 && ci<n; ci++) {
						S[3] = p2(ci);
//						cerr << "S[3]="; bpn(S[3]);
						for (ULL di = 0; n>=4 && di<n; di++) {
							S[4] = p2(di);
//							cerr << "S[4]="; bpn(S[4]);
							for (ULL ei = 0; n>=5 && ei<n; ei++) {
								S[5] = p2(ei);
//								cerr << "S[5]="; bpn(S[5]);
								for (ULL fi = 0; n>=6 && fi<n; fi++) {
									S[6] = p2(fi);
									for (ULL gi = 0; n>=7 && gi<n; gi++) {
										S[7] = p2(gi);
										if (n == 7) now = 0, dfs(1), ans = max(ans, now);
									}
									if (n == 6) now = 0, dfs(1), ans = max(ans, now);
								}
								if (n == 5) {
//									cerr << "do:" << endl;;
									now = 0, dfs(1), ans = max(ans, now);
//									if (now == 10) return 0;
								}
							}
							if (n == 4) now = 0, dfs(1), ans = max(ans, now);
						}
						if (n == 3) now = 0, dfs(1), ans = max(ans, now);
					}
					if (n == 2) {
						now = 0, dfs(1), ans = max(ans, now);
						
					}
				}
			}
//			cerr << "did:" << tmpcnt << endl;
			cout << ans << '\n';
		}
		else
			cout << (((n+1)*n)>>1) << '\n'; 
	}
	return 0;
}
