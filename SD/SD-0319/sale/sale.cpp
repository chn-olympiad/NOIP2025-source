#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,sa,ans;
int a[5005];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin >> c >> t;
	while(t--){
		sa=0,ans=0;
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			if(i>1 && a[i]!=a[i-1]) sa=1;
		}
		if(sa==0){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout << ans;
			puts("");
			break;
		}
	} 
	return 0;
}
