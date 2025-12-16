#include <bits/stdc++.h>
using namespace std;
#define lint long long int
int main(void){
	fstream fin("query.in", ios_base::in);
	fstream fout("query.out", ios_base::out);
	
	int n, q;
	fin >> n;
	vector<lint> a(n+1, 0);
	for(int i=1;i<=n;i++) fin >> a[i], a[i] += a[i-1];
	
	fin >> q;
	
	for(int Q=0;Q<q;Q++){
		int L, R, len;
		fin >> L >> R;
		unsigned lint res = 0;
		int offset = R-L;
		for(int i=1;i<=n;i++){
			lint k = numeric_limits<lint>::min();
			for(int left=1;left<=n-L+1;left++)
				for(int right=left+L-1;right<=min(left+R-1, n);right++)
					if(left<=i&&i<=right)
						k = max(k, a[right] - a[left-1]);
			res = res xor (k * i);
		}
		fout << res << endl;
	}
	
	return 0;
}
