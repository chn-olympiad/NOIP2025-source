#include<iostream>
#define int long long
using namespace std;
const int N=5005;
const int MOD=998244353;
int c,t;
signed main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t-->0){
		int a[N],n;
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=1;
		for(int i=1;i<=n;i++) ans=(ans*2)%MOD;
		cout<<ans<<endl;
	}
}
