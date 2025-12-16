#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &read_) { read_ = 0; char c = getchar(); bool sgn = 0; while(!isdigit(c) && c != EOF) { sgn |= (c == '-'); c = getchar(); } while(isdigit(c)) { read_ = read_ * 10 + c - '0'; c = getchar(); } if(sgn) { read_ = -read_; } }
template < typename T > void print(T print_) { char st[30]; int top = 0; if(print_ < 0) { putchar('-'); st[++top] = -(print_ % 10) + '0'; print_ /= 10; print_ = -print_; } do { st[++top] = print_ % 10 + '0'; print_ /= 10; } while(print_); while(top) { putchar(st[top--]); } }
vector < int > v[15];
vector < int > mex[15];
int ans = 0;
int a[15];
int fa[15];
void dfs(int now , int fa)
{
	mex[now].push_back(a[now]);
	for(int i : v[now])
	{
		if(i == fa)
		{
			continue;
		}
		dfs(i , now);
		for(int j : mex[i])
		{
			mex[now].push_back(j);
		}
	}
}
int n , m;
void ddd(int now)
{
	if(now == n + 1)
	{
		for(int i = 1 ; i <= n ; i++)
		{
			mex[i].clear();
		}
		dfs(1 , 0);
		int pans = 0;
		for(int i = 1 ; i <= n ; i++)
		{
			sort(mex[i].begin() , mex[i].end());
			if(mex[i][0] > 0)
			{
				continue;
			}
			for(int j = 1 ; j < mex[i].size() ; j++)
			{
				if(mex[i][j] - mex[i][j - 1] > 1)
				{
					pans += mex[i][j - 1] + 1;
					break;
				}
			}
		}
		ans = max(ans , pans);
	}
	else
	{
		for(int i = 0 ; i < n ; i++)
		{
			a[now] = i;
			ddd(now + 1);
		}
	}
}
void solve()
{
	read(n);
	read(m);
	for(int i = 2 ; i <= n ; i++)
	{
		read(fa[i]);
		v[fa[i]].push_back(i);
		v[i].push_back(fa[i]);
	}
	ddd(1);
	print(ans);
	printf("\n");
}
int main()
{
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int t;
	read(t);
	while(t--)
	{
		solve();
	}
	return 0;
}
