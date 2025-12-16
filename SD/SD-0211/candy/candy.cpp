#include<iostream>
#include<cstdio>
#include<cmath>
#include<vector>
#include<map>
#include<unordered_map>
#include<queue>
#include<ctime>
#include<algorithm>

using namespace std;

const long long N = 100005;

struct Node{
	long long w;
	int id;
}tempNode;

long long n, m, ans;
size_t timea;
long long x[N], y[N], minsum = 1e18, sumx = 0, minid;
vector<Node> v;

long long re(){
	long long s = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9')
	{
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9')
	{
		s = (s << 3) + (s << 1) + ((unsigned char)c & 15);
		c = getchar();
	}
	return f * s;
}

void print(long long p){
	if(p < 0)
	{
		putchar('-');
		print(-p);
		return ;
	}
	if(p <= 9)
	{
		putchar(p + '0');
		return ;
	}
	print(p / 10);
	putchar(p % 10 + '0');
	return ;
}

long long min(long long a, long long b){
	return a < b ? a : b;
}

bool cmp(Node a, Node b){
	return a.w < b.w;
}

int main(){
	timea = clock();
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = re(), m = re();
	for(int i = 1; i <= n; i++)
	{
		x[i] = re(), y[i] = re();
		sumx += x[i];
		tempNode = {x[i], i};
		v.push_back(tempNode);
		if(x[i] + y[i] < minsum)
		{
			minsum = x[i] + y[i];
			minid = i;
		}
	}
	sort(v.begin(), v.end(), cmp);
	long long ans1 = m / minsum * 2;
	if(ans1 == 0)
	{
		long long summ = m;
		for(int i = 1; i <= n; i++)
		{
			if(summ < v[i - 1].w)
				break;
			ans += 1;
			summ -= v[i - 1].w;
		}
		print(ans);
		return 0;
	}
	long long yu = m - m / minsum * minsum;
	while(ans1 && yu <= sumx)
	{
		if(clock() - timea >= 0.95 * CLOCKS_PER_SEC)
			break;
		long long yu_ = yu;
		long long temp = 0;
		if(ans1 % 2)
		{
			for(int i = 1; i <= n; i++)
			{
				if(v[i - 1].id == minid)
					continue;
				if(v[i - 1].w > yu_)
				{
					ans = max(ans, ans1 + temp);
					break;
				}
				yu_ -= v[i - 1].w;
				temp += 1;
			}
			yu += x[minid];
		}
		else
		{
			for(int i = 1; i <= n; i++)
			{
				if(v[i - 1].w > yu_)
				{
					ans = max(ans, ans1 + temp);
					break;
				}
				yu_ -= v[i - 1].w;
				temp += 1;
			}
			yu += y[minid];
		}
		ans1 -= 1;
	}
	print(ans);
	return 0;
}
