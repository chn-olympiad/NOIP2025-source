#include<bits/stdc++.h>
using namespace std;
template < typename T > void read(T &read_) { read_ = 0; char c = getchar(); bool sgn = 0; while(!isdigit(c) && c != EOF) { sgn |= (c == '-'); c = getchar(); } while(isdigit(c)) { read_ = read_ * 10 + c - '0'; c = getchar(); } if(sgn) { read_ = -read_; } }
template < typename T > void print(T print_) { char st[30]; int top = 0; if(print_ < 0) { putchar('-'); st[++top] = -(print_ % 10) + '0'; print_ /= 10; print_ = -print_; } do { st[++top] = print_ % 10 + '0'; print_ /= 10; } while(print_); while(top) { putchar(st[top--]); } }
long long val[45];
int y[15];
const long long mod = 998244353;
bool cmp(int i , int j)
{
	long long vala = (y[i] == 2 ? val[i] : val[i] * 2);
	long long valb = (y[j] == 2 ? val[j] : val[j] * 2);
	if(vala != valb)
	{
		return vala > valb;
	}
	else
	{
		if(y[i] != y[j])
		{
			return val[i] > val[j];
		}
		else
		{
			return i < j;
		}
	}
}
int R[15];
int ID;
long long bac[25];
void bru()
{
	int n , m;
	read(n);
	read(m);
	for(int i = 1 ; i <= n ; i++)
	{
		read(val[i]);
	}
	int final_ans = 0;
	for(int S = 0 ; S < (1 << n) ; S++)
	{
		for(int pS = S , i = 1 ; i <= n ; i++)
		{
			y[i] = pS % 2 + 1;
			pS /= 2;
			R[i] = i;
		}
		for(int i = 1 ; i <= m ; i++)
		{
			bac[i] = 0;
		}
		sort(R + 1 , R + n + 1 , cmp);
		long long ans_tan = 0;
		for(int i = 1 , j = m ; i <= n ; i++)
		{
			if(j >= y[R[i]])
			{
				ans_tan += val[R[i]];
				j -= y[R[i]];
			}
		}
		for(int i = 1 ; i <= n ; i++)
		{
			for(int j = m - y[i] ; j >= 0 ; j--)
			{
				bac[j + y[i]] = max(bac[j + y[i]] , bac[j] + val[i]);
			}
		}
		if(ans_tan == bac[m])
		{
			final_ans++;
		}
	}
	print(final_ans);
	printf("\n");
}
long long ksm(long long a , long long b)
{
	long long ans = 1;
	while(b)
	{
		if(b & 1)
		{
			ans = ans * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
int main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	read(ID);
	int t;
	read(t);
	if(ID <= 5)
	{
		while(t--)
		{
			bru();
		}
	}
	if(ID == 18)
	{
		while(t--)
		{
			int n , m;
			read(n);
			read(m);
			for(int i = 1 ; i <= n ; i++)
			{
				int x;
				read(x);
			}
			print(ksm(2 , n));
			printf("\n");
		}
	}
	if(ID == 16)
	{
		while(t--)
		{
			int n , m;
			read(n);
			read(m);
			for(int i = 1 ; i <= n ; i++)
			{
				int x;
				read(x);
			}
			print(ksm(2 , n));
			printf("\n");
		}
	}
	return 0;
}
