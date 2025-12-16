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

const long long N = 8005;

struct Tree{
	int fa;
	vector<int> ch;
	int chs;
	int h;
	int s;
}tree[N];

struct Node{
	int id;
	bool friend operator < (Node a, Node b){
		return tree[a.id].h < tree[b.id].h;
	}
}tempNode;

int n, m;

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

void maketree(int id){
	tree[id].h = tree[tree[id].fa].h + 1;
	for(auto j : tree[id].ch)
		maketree(j);
	return ;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = re();
	while(t--)
	{
		n = re(), m = re();
		tree[0].s = -1;
		for(int i = 1; i <= n; i++)
			tree[i].ch.clear(), tree[i].chs = 0, tree[i].fa = 0, tree[i].h = 0;
		for(int i = 2; i <= n; i++)
		{
			int p = re();
			tree[i].fa = p;
			tree[p].chs += 1;
			tree[p].ch.push_back(i);
		}
		maketree(1);
		print(1),putchar('\n');
	}
	return 0;
}
