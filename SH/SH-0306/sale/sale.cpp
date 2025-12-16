#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,inf=1e9+10,mod=998244353;
int c,T,n,m,a[N],sum,maxx=-10,maxi;
bool p[N],A=1,B=1;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sum=1;
		for(int i=1;i<=n;i++){
			sum*=2;
			sum%=mod;
		}
		cout<<sum;
	}
	return 0;
}
