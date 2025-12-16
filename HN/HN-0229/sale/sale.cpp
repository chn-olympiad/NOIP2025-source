#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5,mod=998244353,M=5e8;
int c,t;
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int A=0,B=0;
		int n=0,m=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==a[1]){
				A++;
			}
			if(a[i]>M){
				B++;
			}
		}
		if(A==n||B==n){
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans%mod*2%mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
