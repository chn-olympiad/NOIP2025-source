#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
int q,t,n,m,a[5010],ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >>q >>t;
	while(t--){
		cin >>n >>m;
		for(int i=1;i<=n;i++) cin >>a[i];
		ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod; 
		}
		cout <<ans <<endl;
	}
	return 0;
}
