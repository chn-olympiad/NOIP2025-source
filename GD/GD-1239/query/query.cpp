#include<iostream>
#include<cstring>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<string>
#include<stack>
#define int long long
using namespace std;
namespace Fast{
	int fr(){
		int x = 0,f = 1;
		char c = getchar();
		while (c < '0' || c > '9'){
			if (c == '-'){
				f = -1;
			}
			c = getchar();
		}
		while ('0' <= c && c <= '9'){
			x = (x << 1) + (x << 3) + (c ^ 48);
			c = getchar();
		}
		return x * f;
	}
	void fw(int x){
		if (x == 0){
			putchar('0');
			return ;
		}
		if (x < 0){
			x = -x,putchar('-');
		}
		stack <char> stk;
		while (x){
			stk.push(x % 10 + '0');
			x /= 10;
		}
		while (!stk.empty()){
			putchar(stk.top());
			stk.pop();
		}
	}
}

using namespace Fast;
typedef unsigned long long ull;
int a[50005],sm[50005],lg[50005],l[1145],r[1145];
int stmn[50005][18],stmx[50005][18];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n = fr();
	lg[1] = 0;
	memset(stmx,-0x3f,sizeof(stmx));
	memset(stmn,0x3f,sizeof(stmn));
	for (int i = 1;i <= n;i++){
		a[i] = fr();
		sm[i] = sm[i - 1] + a[i];
	}
	int q = fr();
	ull ans = 0;
	for (int i = 1;i <= q;i++){
		l[i] = fr(),r[i] = fr();
		if (l[i] == r[i]){
			int sum = -1e12;
			for (int j = max(1LL,i - l[i] + 1);j + r[i] - 1 <= n;j++){
				sum = max(sum,sm[j + l[i] - 1] - sm[j - 1]);
			}
			ull x = sum * i;
			ans ^= x;
			continue;
		}
		int sum = -1e12;
		for (int j = 1;j < n;j++){
			for (int k = i;k <= n;k++){
				if (k - j + 1 < l[i]){
					continue;
				}
				if (k - j + 1 > r[i]){
					break;
				}
				sum = max(sum,sm[k] - sm[j - 1]);
			}
		}
		ull x = sum * i;
		ans ^= x;
	}
	cout<<ans;
	return 0;
}
