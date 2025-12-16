#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5050,mod=998244353;
int c,t;
int n,m;
int a[N];
bool r=true;
ll ans=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1;
		r=true;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i>=2) r=false;
		}
		for(int i=1;i<=n;i++) ans*=2,ans%=mod;
		if(r==true){
			cout<<ans<<'\n';
			return 0;
		}else cout<<ans<<'\n';
	}
	return 0;
}
