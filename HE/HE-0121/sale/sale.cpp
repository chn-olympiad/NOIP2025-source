#include<bits/stdc++.h>
using namespace std;

const int N=5e3+10,mod=998244353;
int a[N];
int n,m;
int c,t;
long long ans=0;

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool f=0;
		ans=0;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			if(i>1){
				if(a[i]!=a[i-1]) f=1;
			}
		}
		if(!f){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
	}
	
	
	
	return 0;
}
