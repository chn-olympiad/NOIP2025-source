#include <bits/stdc++.h>
using namespace std;
const int maxn=100010;
int x[maxn],y[maxn],n;
long long m;

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++) {
		cin >> x[i] >> y[i];
		y[i]+=x[i];
	}
	sort(y+1,y+1+n);
	sort(x+1,x+1+n);
	long long ans=m/y[1]*2;
	long long res=m%y[1];
	for(int i=1;i<=n;i++) {
		if(res>=x[i]) ans++;
		res-=x[i];
		if(res<=0) break;
	}
	cout << ans << "\n";
	return 0;
}
