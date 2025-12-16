#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#include<algorithm>
#include<cstring>
using namespace std;

const int mod = 998244353;

int n,m,c,t;

long long ans = 1;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,m,a;
		cin>>n>>m;
		for(int i = 1; i <= n; i ++){
			cin>>a;
		}
		
		for(int i = 1; i <= n; i ++){
			ans *= 2;
			ans = ans % mod;
		}
		cout<<ans<<endl;
		ans = 1;
	}
	
	
	
	
	return 0;
}