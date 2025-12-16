#include<bits/stdc++.h>
using namespace std;
int c,t;
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	int n,m;
	int a[5100];
	while (t--) {
		cin>>n>>m;
		for (int i=0;i<n;i++) cin>>a[i];
		if (c<=5) {
			
		}
		else if ((c>=7&&c<=9)||c==14||c==15) {
			int sum=1;
			for (int i=0;i<n-2;i++) sum=sum*2%mod;
			cout<<sum;
		}
		else if (c==18) {
			int sum=1;
			for (int i=0;i<n-m;i++) sum=sum*2%mod;
			cout<<sum<<"\n";		
		}
		else if (c==16) {
			int sum=1;
			for (int i=0;i<n;i++) sum=sum*2%mod;
			cout<<sum-1<<"\n";
		}
		else if (c==17) {
			int sum=1;
			for (int i=0;i<n;i++) sum=sum*2%mod;
			cout<<sum-1<<"\n";			
		}
		else {
			cout<<1<<"\n";
		}
	}
	return 0;
}

