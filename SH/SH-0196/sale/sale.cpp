#include<bits/stdc++.h>
using namespace std;
int c,t;
bool isA;
int MOD=99824353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,m;
		isA=true;
		int a[5005];
		cin>>a[1];
		for(int j=2;j<=n;j++){
			cin>>a[j];
			if(a[j]!=a[1]) isA=false;
		}
		if(isA==true){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%MOD;
			}
			cout<<ans<<endl;
		}
	}
}
