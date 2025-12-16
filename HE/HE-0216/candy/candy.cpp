#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5+5;
long long q[MAXN],b[MAXN];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,s;
	long long m;
	cin >> n >> m;
	for(int i=0; i<n; i++)
		cin >> q[i] >> b[i];
	s=min(b[0],b[n-1]);
	cout << m/s;
	return 0;
	
}
