#include <cstdio>
#include <cctype>
#include <cstring>
#include <algorithm>
using namespace std;
#define getchar() getchar_unlocked() 

const int N = 50010,Q = 1030;

int read(){
	int out;
	char in = getchar();
	bool neg = false;
	while (!isgraph(in))
		in = getchar();
	if (in =='-')
		neg = true,in = getchar();
	while (isdigit(in))
		out = out * 10 + (in - '0'),in = getchar();
	if (neg)
		return -neg;
	else
		return neg;
}

struct question{
	int l,r;
} ask[Q];
bool cmp(question a,question b);
int ori[N],smax[N],inmax[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n = read(),q;
	for (int i = 1;i <= n;i++)
		ori[i] = read();
	q = read()
	for (int i = 0;i < q;i++)
		ask[i].l = read(),ask[i].r = read();
	
	for (int t = 0;t < q;t++){
		memset(smax,-0x3f,sizeof(smax));
		memset(inmax,-0x3f,sizeof(inmax));
		for (int l = 1;l <= n;l++){
			int sum = 0,up = 0;
			for(int to = l;to < l + ask[t].l - 1 && to <= n;to++)
				sum += ori[to];
			for (int r = l + ask[t].l - 1;r < l + ask[t].r && r <= n;r++){
				sum += ori[r];
				for (int i = l + ask[t].l - 1;i < r;i++)
					inmax[i] = max(inmax[i],sum);
				if (sum > smax[l])
					smax[l] = sum;
				inmax[r] = max(inmax[r],sum);
			}
			for (int i = l;i < l + ask[t].l - 1 && i <= n;i++)
				inmax[i] = max(inmax[i],sum);
		}
		long long unsigned result = 0;
		for (int i = 1;i <= n;i++)
			result ^= i * max(smax[i],inmax[i]);
		printf("%llu\n",result);
	}
	
	return 0;
}
