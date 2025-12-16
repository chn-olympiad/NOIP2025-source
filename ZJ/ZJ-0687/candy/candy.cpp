#include <bits/stdc++.h>
#define gc getchar()
using namespace std;
const int mx = 1e5 + 2;
inline long long rd()
{
    long long x = 0;
    char s = gc;
    while (!isdigit(s))
        s = gc;
    while (isdigit(s))
    {
        x = (x << 3) + (x << 1) + s - '0';
        s = gc;
    }
    return x;
}
long long n, m;
struct node
{
	int v, k;
}xx[mx];
bool tmp(node A, node B)
{
	return A.v < B.v;
}
int x[mx], y[mx];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int mn = 0x3f3f3f3f;
    int av = 0x3f3f3f3f;
    int ba = 0, bb = 0;
    int avi;
    long long ans = 0;
    n = rd(), m = rd();
    int flt;
    for (int i = 1; i <= n; i++)
    {
        x[i] = rd(), y[i] = rd();
        xx[i].k = i;
        xx[i].v = x[i];
        flt = (x[i] + y[i]) >> 1;
        if ((x[i] + y[i]) & 1)
        	ba = 1;
        else
        	ba = 0;
        if (flt < av || (flt == av && bb == 1))
        {
        	av = flt;
        	avi = i;
        	bb = ba;
		}
    }
    sort(xx + 1, xx + n + 1, tmp);
//    printf("av = %d, bb = %d\n", av, bb);
    for (int i = 1; i <= n; i++)
    {
    	if (xx[i].v <= av)
    	{
//        	printf("x[%d] = %d\n", xx[i].k, xx[i].v);
	    	if (m < xx[i].v)
	    		break;
			m -= xx[i].v;
			ans++;
        	swap(x[xx[i].k], y[xx[i].k]);
		}
//		else
//		{
//			printf("end: x[%d] = %d\n", xx[i].k, xx[i].v);
//		}
	}
//    printf("m = %d, ans = %lld, bb = %d\n", m, ans, bb);
//	printf("x[%d] = %d, y[%d] = %d\n", avi, x[avi], avi, y[avi]);
	int toav = av * 2 + bb;
	long long num = m / toav;
	m -= num * toav;
	if (m >= x[avi])
	{
		ans++;
		m -= x[avi];
	}
	ans += num * 2;
	for (int i = 1; i <= n; i++)
	{
        if (m > x[i])
        {
            ans++;
            break;
		}
	}
//    while (m > 0)
//    {
//		mn = x[avi];
//		if (m < mn)
//			break;
////        printf("x[%d] = %d\n", avi, mn);
//        m -= mn;
//        ans++;
//        swap(x[avi], y[avi]);
//    }
//    printf("m = %d\n", m);
    cout << ans << endl;
    return 0;
}
