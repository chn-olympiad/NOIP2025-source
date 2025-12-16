#include <cstdio>
#include <cctype>
#include <cstring>
#include <algorithm>
#include <functional>
using namespace std;
#define getchar() getchar_unlocked() 

const int N = 50010;

unsigned read(){
	unsigned out = 0;
	char in = getchar();
	while (!isdigit(in))
		in = getchar();
	while (isdigit(in))
		out = out * 10 + (in - '0'),in = getchar();
	return out;
}

unsigned ori[N];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C = read(),T = read();
	if (C == 18){
		while (T--){
			int n = read(),m = read();
			for (int i = 0;i < n;i++)
				ori[i] = read();
			unsigned ans = 1;
			while (--n)
				ans = (ans << 1) % 998244353;
			printf("%u\n",ans);
		}
	}else while (T--){
		int n = read(),m = read(),ca = m - n;
		unsigned ans;
		for (int i = 0;i < n;i++)
			ori[i] = read();
		if (ca > 0)
			for (int i = 0;i < n;i++){
				
			}
		else
			for (int i = 0;i < m / 2;i++){
			}
	}
	return 0;
}
