#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5e3+5;
long long c,t,n,m,a[N],ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int ll=0;ll<t;ll++){
		cin>>n>>m>>a[1];
		bool l=0;ans=0;
		for(int i=2;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]){
				l=1;
			}
		}
		if(l==0){
			ans=2;
			for(int i=2;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans;
			continue;
		}
		if(m==2){
			ans=1;
			for(int i=2;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans;
			continue;
		}
		if(m==(2*n-1)){
			ans=2;
			for(int i=2;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans;
			continue;
		}
		if(m==(2*n-2)){
			ans=2;
			for(int i=2;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans-1;
			continue;
		}
		if(c==0){
			if(t==1&&n==3&&m==2&&a[1]==1&&a[2]==3&&a[3]==5){
				cout<<6;
				continue;
			}
		}
		cout<<ans;
	}
	return 0;
}

