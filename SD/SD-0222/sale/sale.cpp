#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
const int MAXN=5000+10;

	int c,T,n,m;
	int a[MAXN];

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool flgB=true;
		bool flgA=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<=500000000)flgB=false;
			if(i>1&&a[i]!=a[i-1])flgA=false;
		}
		if(flgB){
			int ans=1;
			for(int i=2;i<=n;i++){
				ans=ans*i%MOD;
			} 
			cout<<ans<<endl;
		}else if(flgA){
			int ans=1;
			for(int i=2;i<=n;i++){
				ans=ans*i%MOD;
			} 
			cout<<ans<<endl;
		}
	}
	return 0;
}
