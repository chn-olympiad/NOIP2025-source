#include <bits/stdc++.h>
#define int __int128
using namespace std;
__int128 mod=1;
int n, a[50010], q, S[50010];
__int128 read(){
	string s;
	cin >> s;
	int f=0;
	__int128 res=0;
	if (s[0] == '-')
		f = 1;
	for (int i=f; i<s.size(); i++)
		res = res * 10 + s[i] - '0';
	return res * (f ? -1 : 1);
}
void write(int k){
	if (k < 10){
		putchar(k+48);
		return;
	}
	write(k/10);
	putchar(k%10+48);
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	for (int i=1; i<=64; i++)
		mod *= 2;
	n = read();
	for (int i=1; i<=n; i++)
		a[i] = read();
	for (int i=1; i<=n; i++)
		S[i] = S[i-1] + a[i];
	q = read();
	while (q--){
		int l, r;
		l = read();
		r = read();
		__int128 ans=0;
		multiset<int> st;
		for (int i=1; i<=n; i++){
			for (int j=l; j<=r; j++)
				if (i - 1 >= j)
					st.erase(st.find(S[i-1]-S[i-1-j]));
			for (int j=l; j<=r; j++)
				if (i + j - 1 <= n)
					st.insert(S[i+j-1]-S[i-1]);
			ans ^= *prev(st.end()) * i % mod;
		}
		write((ans+mod)%mod);
		cout << '\n';
	}
}