#include<bits/stdc++.h>
using namespace std;
long long ans,m,x[1000001],z[1000001],y;
long long n,a,b,c = 1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	cin >> a >> b;
	z[1] = a;
	y = a + b;
	for(int i = 2;i <= n;i++){
		cin >> a >> b;
		z[i] = a;
		if(a + b < y){
			y = a + b;
		}
	} 
	sort(z + 1,z + n + 1);
	for(int i = 1;i <= n;i++){
		if(i % 2 == 0){
			x[i] = x[i - 1] + z[i];
		}else 
		x[i] = z[i];
	}
	for(int i = 2;i <= n;i += 2){
		if(x[i] >= y){
			break;
		}else{
			m -= x[i];
			ans += 2;
			c = i;
		}
	}
	if(m >= y){
		long long u = m / y;
		ans += 2 * u;
		m -= u * y;
	}
	for(int i = c;m > 0 && i <= n;i++){
		if(m >= z[i]){
			m -= z[i];
			ans++;
		}
	}
	cout << ans;
	return 0;
} 
