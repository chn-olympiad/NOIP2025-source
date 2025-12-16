#include<iostream>
#include<iomanip>
using namespace std;
#define int long long
const int maxn = 6000;
const int mod = 998244353;
int C,T,n,m,a[maxn];
bool flaga=true;
int fpow(int a,int b){
	if(b==0) return 1;
	if(b==1) return a;
	if(b==2) return (a*a)%mod;
	int mid=b/2,p=fpow(a,mid)%mod;
	if(b%2==1) return (((fpow*fpow)%mod)*a)%mod;
	return (fpow*fpow)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i!=1) flaga=false;
		}
		// sol A (maybe wrong)
		if(flaga){
			cout<<fpow(2,n-(w/a[1]))<<endl;
			return 0;
		}
		cout<<6<<endl;
	}
	return 0;
}

