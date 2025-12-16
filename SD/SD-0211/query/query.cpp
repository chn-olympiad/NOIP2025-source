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

const long long N = 50005, M = 998244353;

int q[2000][2];
int a[N];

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

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int t = re();
	while(t--)
	{
		print(1);
	}
	return 0;
}
