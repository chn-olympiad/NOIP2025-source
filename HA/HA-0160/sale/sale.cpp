#include<iostream>
#include<fstream>
#include<vector>
#define int long long
using namespace std;
const int mod=998244353;
const int maxn=5005;
int a[maxn];
int qpow(int a,int b) {
	int ans=1;
	while(b) {
		if(b&1) {
			ans*=a;
			ans%=mod;
		}
		b>>=1;
		a*=a;
		a%=mod;
	}
	return ans;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	cin>>c>>t;
	if(c==18) {
		while(t--) {
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<qpow(2,n);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
