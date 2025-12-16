#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &read_) { read_ = 0; char c = getchar(); bool sgn = 0; while(!isdigit(c) && c != EOF) { sgn |= (c == '-'); c = getchar(); } while(isdigit(c)) { read_ = read_ * 10 + c - '0'; c = getchar(); } if(sgn) { read_ = -read_; } }
template < typename T > void print(T print_) { char st[30]; int top = 0; if(print_ < 0) { putchar('-'); st[++top] = -(print_ % 10) + '0'; print_ /= 10; print_ = -print_; } do { st[++top] = print_ % 10 + '0'; print_ /= 10; } while(print_); while(top) { putchar(st[top--]); } }
pair < long long , long long > a[100005];
long long b[100005];
int n;
long long m;
long long minn = 1e18;
int main()
{
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	read(n);
	read(m);
	for(int i = 1 ; i <= n ; i++)
	{
		read(a[i].first);
		read(a[i].second);
		b[i] = a[i].first;
		minn = min(minn , a[i].first + a[i].second);
	}
	sort(b + 1 , b + n + 1);
	long long ans = (m / minn) * 2;
	long long single_cost = 0;
	for(int i = 1 ; i <= n ; i++)
	{
		single_cost += b[i];
		if(single_cost > m)
		{
			break;
		}
		ans = max(ans , i + ((m - single_cost) / minn) * 2);
	}
	print(ans);
	return 0;
}
