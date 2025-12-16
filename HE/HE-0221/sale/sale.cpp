#include<bits/stdc++.h>
using namespace std;
int a,b,c,t,n,m;
long long ans = 1; 
double x[1000001];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t-- > 0){
		cin >> m >> n;
		for(int i = 1;i <= m;i++){
			cin >> x[i];
		}
		for(int i = 1;i <= m;i++){
			ans *= 2;
			ans %= 998244353;
		}
		cout << ans;
	}	
}
