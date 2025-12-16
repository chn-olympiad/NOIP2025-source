#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+5;
const int M = 5e6+5;

struct node {
	int f, s;
} a[N];
int n, m;
int cnt, f[2][M];
bool opA = true, opB = true;

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>a[i].f>>a[i].s;
		
		if(a[i].f != a[i].s) opA = false;
		if(a[i].f < a[i].s)  opB = false;
	}
	
	int minn = 2e9+5; 
	for(int i=1; i<=n; i++){
		minn = min(minn, a[i].f + a[i].s);
	}
	
	if(n > 1e5) cnt += (m / minn) * 2, m %= minn;

	for(int i=1; i<=n+1; i++){
		for(int j=0; j<=m; j++){
			f[i&1][j] = f[i-1&1][j];
			if(i <= n){
				if(j >= a[i].f)
					f[i&1][j] = max(f[i-1&1][j], f[i-1&1][j-a[i].f] + 1);
			} else if(n <= 1e5) {
				if(j >= minn)
					f[i&1][j] = max(f[i-1&1][j], f[i&1][j-minn] + 2);
			}
//			cout<<i<<" "<<j<<" "<<f[i&1][j]<<" "<<f[i-1&1][j]<< " "<<f[i&1][j-minn] + 2<<endl;
		}
	}
	cnt += f[n+1&1][m];
	cout<<cnt;
	return 0;
}
