#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &read_) { read_ = 0; char c = getchar(); bool sgn = 0; while(!isdigit(c) && c != EOF) { sgn |= (c == '-'); c = getchar(); } while(isdigit(c)) { read_ = read_ * 10 + c - '0'; c = getchar(); } if(sgn) { read_ = -read_; } }
template < typename T > void print(T print_) { char st[30]; int top = 0; if(print_ < 0) { putchar('-'); st[++top] = -(print_ % 10) + '0'; print_ /= 10; print_ = -print_; } do { st[++top] = print_ % 10 + '0'; print_ /= 10; } while(print_); while(top) { putchar(st[top--]); } }
long long n;
long long a[50005];
long long qzh[50005];
pair < long long , long long > q[50005];
int main()
{
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	read(n);
	for(int i = 1 ; i <= n ; i++)
	{
		read(a[i]);
		qzh[i] = qzh[i - 1] + a[i];
	}
	int Q;
	read(Q);
	for(int i = 1 ; i <= Q ; i++)
	{
		read(q[i].first);
		read(q[i].second);
	}
		for(int i = 1 ; i <= Q ; i++)
		{
			int L = q[i].first , R = q[i].second;
			unsigned long long ans = 0;
			for(unsigned long long j = 1 ; j <= n ; j++)
			{
				long long ans2 = -1e18;
				for(int ll = L ; ll <= R ; ll++)
				{
					for(int k = max(1 , (int) j - ll + 1) ; k <= min(n - ll + 1 , (long long) j) ; k++)
					{
						int rgt = k + ll - 1;
						ans2 = max(ans2 , qzh[rgt] - qzh[k - 1]);
					}
				}
				unsigned long long Tans = ans2;
				ans ^= Tans * j;
			}
			print(ans);
			printf("\n");
		}
	return 0;
}
