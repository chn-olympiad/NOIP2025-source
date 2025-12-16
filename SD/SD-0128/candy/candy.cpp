#include <cstdio>
#include <cctype>
#include <cstring>
#include <algorithm>
using namespace std;
#define getchar() getchar_unlocked() 

unsigned read(){
	unsigned out = 0;
	char in = getchar();
	while (!isdigit(in))
		in = getchar();
	while (isdigit(in))
		out = out * 10 + (in - '0'),in = getchar();
	return out;
}

long long unsigned lread(){
	long long unsigned out = 0;
	char in = getchar();
	while (!isdigit(in))
		in = getchar();
	while (isdigit(in))
		out = out * 10 + (in - '0'),in = getchar();
	return out;
}

const int N = 100010,M = 1000010;

unsigned w1[N],w2[N];
long long unsigned f1[M],f2[M];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(f1,0x3f,sizeof(f1));
	memset(f2,0x3f,sizeof(f2));
	int unsigned n = read(),large = 1;
	long long unsigned m = lread();
	for (int i = 0;i < n;i++)
		w1[i] = read(),w2[i] = read();
	f1[0] = 0;
	for (int i = 0;i < n;i++){
		for (int j = 0;j < large;j++){
			if (f1[j] <= m || f2[j] <= m){
				f1[j + 1] = min(f1[j + 1],f2[j] + w2[i]);
				f2[j + 1] = min(f2[j + 1],f1[j] + w1[i]);
				if (j + 1 == large)
					large++;
			}
			f1[j] = min(f1[j],f2[j]);
			f2[j] = 0x3f3f3f3f3f3f3f3f;
		}
	}
	printf("%lld",large - 2);
	return 0;
} 
