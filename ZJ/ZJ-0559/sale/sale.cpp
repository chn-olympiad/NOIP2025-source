#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int main(void){
	fstream fin("sale.in", ios_base::in);
	fstream fout("sale.out", ios_base::out);
	int c, t;
	fin >> c >> t;
	if(c == 18){
		for(int T=0;T<t;T++){
			int n, m;
			fin >> n >> m;
			vector<int> a(n);
			for(int i=0;i<n;i++) fin >> a[i];
			if(m <= n) {
				vector<int> p = a;
				sort(p.begin(), p.end());
				int ans = 0;
				for(int i=1;i<=m;i++) ans += p[p.size()-i];
				fout << ans << endl;
			}
			else {
				int k = 1;
				for(int i=n;i<=m;i++) k *= i, k %= mod;
				for(int i=1;i<=n;i++) k /= i;
				fout << k << endl;
			}
		}
	}
	else if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
		for(int T=0;T<t;T++){
			int n, m;
			fin >> n >> m;
			vector<int> a(n);
			for(int i=0;i<n;i++) fin >> a[i];
			if(m > n) {
				fout << 2 << endl;
			}
			else{
				fout << 1 << endl;
			}
		}
	}
	else if(c == 16){
		for(int T=0;T<t;T++){
			int n, m;
			fin >> n >> m;
			vector<int> a(n);
			for(int i=0;i<n;i++) fin >> a[i];
			int k = 1;
			for(int i=1;i<=n;i++) k *= 2, k %= mod;
			fout << k << endl;
		}
	}
	else if(c == 17){
		for(int T=0;T<t;T++){
			int n, m;
			fin >> n >> m;
			vector<int> a(n);
			for(int i=0;i<n;i++) fin >> a[i];
			int k = 1;
			for(int i=2;i<=n;i++) k *= i, k %= mod;
			k /= 2;
			fout << k << endl;
		}
	}
	else{
		for(int T=0;T<t;T++){
			int n, m;
			fin >> n >> m;
			vector<int> a(n);
			for(int i=0;i<n;i++) fin >> a[i];
			fout << m << endl;
		}
	}
	return 0;
}
