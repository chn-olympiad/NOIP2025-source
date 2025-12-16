#include <cstdio>
#include <cctype>
#include <cstring>
#include <algorithm>
#include <bitset>
using namespace std;
#define getchar() getchar_unlocked() 

const int N = 8010;
unsigned read(){
	unsigned out = 0;
	char in = getchar();
	while (!isdigit(in))
		in = getchar();
	while (isdigit(in))
		out = out * 10 + (in - '0'),in = getchar();
	return out;
}
int f[N],h[N],ne[N],e[N],idx = 1,s[N],ma[N];
bitset<N> done(0);
void add(int a,int b){
	ne[idx] = h[a];
	e[idx] = b;
	h[a] = idx++;
}
void dp_(int at,int de){
	if (h[at])
	for (int i = h[at];i;i = ne[i])
		dp_(e[i],de + 1),s[at] += s[e[i]];
	s[at]++;
}

int main(){
	freopen("tree1.in","r",stdin);
	int T = read();
	while (T--){
		done = bitset<N>(0);
		memset(h,0,sizeof(h));
		memset(ne,0,sizeof(ne));
		memset(e,0,sizeof(e));
		memset(s,0,sizeof(s));
		memset(ma,0,sizeof(ma));
		idx = 1;
		int n = read(),m = read();
		for (int i = 2;i <= n;i++)
			f[i] = read(),add(f[i],i);
		dp_(1,0);
		unsigned result = 0;
		for (int i = 2;i <= n;i++){
			if (!h[i] && !done.test(f[i])){
				done.set(f[i]);
				for (int j = i,sum = 1;j;j = f[j]){
					if (ma[j] > s[j])
						break;
					result -= ma[j];
					ma[j] = sum;
					result += ma[j];
					sum += s[j];
				}
			}
		}
		printf("%d\n",result);
	}
	return 0;
}
