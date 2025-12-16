#include <bits/stdc++.h>
using namespace std;
#define int long long
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
template <typename T>
void read(T &x)
{
	char ch = getchar();
	T f = 1;
	x = 0;
	while (ch != '-' and (ch > '9' or ch < '0'))
		ch = getchar();
	if (ch == '-')
		f = -1, ch = getchar();
	for (; ch >= '0' and ch <= '9'; ch = getchar())
		x = x * 10 + ch - '0';
	x *= f;
}
template <typename T>
void write (T x, bool flag)
{
	x < 0 ? x = -x, putchar('-') : 0;
	static short Stack[50], top(0);
	do
		Stack[++top] = x % 10, x /= 10;
	while(x);
	while (top)
		putchar(Stack[top--] | 48);
	flag ? putchar('\n') : putchar(' ');
}
int n, m;
struct node
{
	int x, y, sum;
	int idx;
} p[100005];
bool cmp (node a, node b)
{
	return a.sum < b.sum;
}
bool cmp1 (node a, node b)
{
	if (a.x != b.x)
	return a.x < b.x;
	return a.y < b.y;
}
bool flag[100005];
int point;
int ans, sum;
struct tp
{
	int idx1, idx2, sum;
	bool friend operator< (tp a, tp b)
	{
		return a.sum > b.sum;
	}
};
int modl;
priority_queue <tp> pq;
int ext;
int id;
signed main()
{
	file("candy");
	read(n), read(m);
	for (int i = 1; i <= n; ++i)
	{
		read(p[i].x), read(p[i].y);
		p[i].sum = p[i].x + p[i].y;
		p[i].idx = i;
	}
	sort (p + 1, p + 1 + n, cmp);
//	for (int i = 1; i <= 10; ++i)
//	{
//		cout << p[i].x << ' ' << p[i].y << '\n';
//	}
//	cout << '\n';
	point = p[1].idx;
//	cout << p[1].x << ' ' << p[1].y << '\n';
	sort (p + 1, p + 1 + n, cmp1);
	for (int i = 1; i <= n; ++i)
	{
		if (p[i].idx == point)
		{
			id = i;
			break;
		}
	}
//	cout << p[id].sum << '\n';
	for (int i = 1; i <= n; ++i)
	{
		if (i % 2 == 0)
		{
			if (p[i].x + p[i - 1].x < p[id].sum)
			{
				pq.push({p[i].idx, p[i - 1].idx, p[i].x + p[i - 1].x});
			}
			else
			{
				break;
			}
		}
//		cout << p[i].x << ' ' << p[i].y << '\n';
	}
//	cout << '\n';
//	for (int i = 1; i <= 20; ++i)
//	{
//		cout << p[i].x << ' ';
//	}
//	cout << '\n';
	while (!pq.empty())
	{
		if (sum + pq.top().sum <= m)
		{
			sum += pq.top().sum;
			flag[pq.top().idx1] = 1;
			flag[pq.top().idx2] = 1;
			ans += 2;
		}
		else
		{
			break;
		}
		pq.pop();
	}
	for (int i = 1; i <= n; ++i)
	{
		if (p[i].idx == point)
		{
			modl = p[i].sum;
			break;
		}
	}
	int t = (m - sum) / modl;
	ans += t * 2;
	ext = (m - sum) % modl;
//	cout << modl << ' ' << t << ' ' << ans << ' ' << ext << '\n';
	for (int i = 1; i <= n; ++i)
	{
//		if (p[i].x < 155 or p[i].y < 155)
//		{
//			cout << p[i].x << ' ' << p[i].y << '\n';
//		}
//		cout << p[i].x << ' ' << p[i].y << ' ' << flag[p[i].idx] << '\n';
		if (flag[p[i].idx] == 1)
		{
			if (p[i].y <= ext)
			{
				ans++;
				ext -= p[i].y;
				break;
			}
		}
		else
		{
			if (p[i].x <= ext)
			{
				ans++;
				ext -= p[i].x;
				break;
			}
		}
	}
	write (ans, 1);
	return 0;
}
/*
100 100
78 78
23 23
11 11
70 70
5 5
29 29
85 85
14 14
25 25
41 41
22 22
3 3
19 19
34 34
29 29
11 11
80 80
32 32
71 71
29 29
44 44
17 17
99 99
13 13
53 53
71 71
5 5
5 5
93 93
27 27
30 30
41 41
9 9
85 85
24 24
72 72
98 98
33 33
36 36
52 52
26 26
69 69
93 93
93 93
100 100
41 41
49 49
26 26
46 46
91 91
35 35
34 34
30 30
77 77
64 64
43 43
36 36
9 9
37 37
52 52
36 36
62 62
21 21
41 41
99 99
7 7
45 45
80 80
84 84
35 35
96 96
16 16
96 96
19 19
63 63
63 63
20 20
24 24
5 5
61 61
76 76
72 72
27 27
4 4
83 83
35 35
12 12
99 99
44 44
93 93
87 87
15 15
88 88
88 88
64 64
80 80
82 82
65 65
76 76
70 70

2 10
4 1
3 3

3 15
1 7
2 3
3 1

100 100
13 81
35 60
16 63
20 46
5 12
100 23
63 72
55 92
12 94
28 32
26 6
81 68
68 71
45 45
80 77
27 19
73 62
81 55
49 23
20 90
11 22
88 43
59 26
59 95
6 9
97 80
8 50
2 91
82 15
61 84
68 90
9 71
58 38
98 99
84 23
68 9
40 80
17 73
17 59
34 9
63 83
99 87
53 67
88 55
41 16
95 50
29 73
66 80
21 2
70 89
82 10
77 91
45 15
81 73
18 43
27 7
87 37
96 89
71 63
19 32
30 18
16 5
1 37
57 3
55 58
90 6
15 9
19 63
96 91
7 83
15 30
25 35
71 92
12 81
50 16
25 18
14 66
74 66
76 75
35 10
67 85
38 77
75 81
37 90
44 78
33 65
65 89
72 1
73 49
22 78
30 27
62 25
68 18
68 33
99 96
3 61
45 57
65 80
51 8
16 5

*/


