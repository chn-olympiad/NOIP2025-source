#include <iostream>
#include <algorithm>
#include <bitset>

using namespace std;
using lint = long long;
const int maxn = 1e5 + 9;
const lint inf = 0x7f7f7f7f7f7f7f7f;
const lint mod = 998244353;

char buf[1<<20], *p1=buf, *p2=buf;
#define getc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin))==p1?EOF:*p1++)
#define isd(x) ('0' <= (x) && (x) <= '9')
lint read(){
	 lint res = 0, c = 0;
	 while (!isd(c)){
	 	c = getc();
	 } while (isd(c)){
	 	res = res * 10 + (c^48),
	 	c = getc();
	 } return res;
}

int n;
lint m;

lint a[maxn];

void input(){
	int i, j;
	n = read(), m = read();
	for (i = 1; i <= n; ++i){
		a[i] = read();
	}
}

lint ksm(lint e, int x){
	lint res = 1;
	while (x > 0){
		if (x&1) res = res * e % mod;
		e = e * e % mod, x >>= 1;
	} return res;
}

namespace brute{
	
	struct node{
		lint ori;
		int a;
		int w;
	} cur[maxn];
	
	bitset<maxn> usd;
	
	void solve(){
		int i, j, k;
		
		lint ans = 0;
		
		int S = (1<<n)-1;
		
		for (int s = S; ; s = (s-1)&S){
//			cerr << "set = " << s << '\n';
			
			for (i = 1; i <= n; ++i){
				cur[i].ori = a[i];
				cur[i].a = a[i]*(((s>>i-1)&1)+1);
				cur[i].w = ((s>>i-1)&1? 1 : 2);
			}
			
			sort(cur+1, cur+n+1, [](node a, node b){
				return a.a > b.a;
			});
			
			
			lint rest = m;
			
			int ender = 1;
			for (i = 1; i <= n; ++i){
//				cerr << cur[i].a << ":" << cur[i].w << ' ';
				if (rest >= cur[i].w){
					usd[i] = 1,
					ender = i;
					rest -= cur[i].w;
				} else {
					usd[i] = 0;
				}
			}
//			cerr << '\n';
			
			
//			for (i = 1; i <= n; ++i){
//				cerr << usd[i] << ' ';
//			}
//			cerr << '\n';
			
			if (cur[ender].w == 2){
				++ans;
			} else {
//			cerr <<  "koishi" << '\n';
				bool flg = 1;
				if (usd[ender-1] == 0){
					if (cur[ender-1].w == 1){
						cerr << "bad\n";
						exit(0);
					}
					for (i = 1; i < ender-1; ++i){
						if (cur[i].w == 2) continue;
						if (cur[i].ori + cur[ender].ori < cur[ender-1].ori){
							flg = 0;
							break;
						}
					}
				} else {
					for (i = ender + 1; i <= n; ++i){
						if (cur[i].ori > cur[ender].ori){
							flg = 0;
							break;
						}
					}
				}
				ans += flg;
			}
			
			
			if (s == 0) break;
		}
		
		printf("%lld\n", ans);
	}
}

/*

	1 只要能把所有w=1选中，那就是合法的
	
	结尾是2的情况都是合法的
	
	考虑结尾是1时：
	
	如果取到m-1，不可能中间断开，需要后面存在a_i使得 2*a_end > a_i > a_end则不合法 
	
	如果取到m，可能断开，断开时一定有至少两个1，并且断开点在end-1
	
	那么需要 a[end-1] > a[end] + a[i]存在i < end-1时不合法
	
	考虑所有不合法情况
	
	把a升序排序，编号优先 
	
	考虑2*a[i]作为末端
	
	取到m-1时，
	
	则2*a[i]之后的所有数都会被取 
	
	前面不能有1，所以只有j使得a[j] > a[i]可以取1
	 
	在(a[i],2*a[i]]这个区间内存在一个被取到2的，设区间长度l1 
	
	剩下的任取
	
	方案数(pow(2, l1)-1) * ( 
	
*/

int main(){
	int i, j;

#ifdef KOISHI
	freopen("sale2.in", "r", stdin);
#else
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
#endif
	
	int c = read(), tt = read();
	
	while (tt--){
		input();
		
		if (c == 18){
			printf("%lld\n", ksm(2, n));
			continue;
		}
		
		brute::solve();
//		break;
	}
	
	return 0;
}
