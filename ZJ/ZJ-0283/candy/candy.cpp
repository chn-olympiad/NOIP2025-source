#include <bits/stdc++.h>
using namespace std;
char *pa, *pb, buf[1000000];
#define int long long
#define db double
#define nc() (pa==pb && (pb=(pa=buf)+fread(buf,1,1000000,stdin),pa==pb)?EOF:*pa++)
inline int in() { int x=0,f=1;char c=nc();while(!isdigit(c))f*=c==45?-1:1,c=nc();while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=nc();return x*f; }

const int N = 1e5+5;

int n, m, x[N], y[N], res = 0, cnt = 0, s = 0,  mnxy = LLONG_MAX, mnx = LLONG_MAX;
bool b = 0;

signed main() 
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = in(), m = in(); for (int i = 1; i <= n; ++i) x[i] = in(), y[i] = in(), mnxy = min(mnxy, x[i] + y[i]);
	res += 2 * (m / mnxy), m %= mnxy;
	sort(x+1, x+n+1);
	int i = 1;
	while (i <= n) {
		if (x[i] + s <= mnxy) s += x[i];
		else {
			if (i-1 > 2) res += i-3, m = m + mnxy - s, b = 1;
			break;
		}
		++i;
	}
	for (int j = b ? i : 1; j <= n; ++j) {
		if (x[j] <= m) ++res, m -= x[j];
		else break;
	}
	printf("%lld\n", res);
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//AFO
//You are the light of yourself.
