#include<bits/stdc++.h>
using namespace std;
int n,m;
int c,t;
int a[5000];
int main(){	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int p=1;p<=t;p++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%998244353;
			}
			cout<<ans<<endl;
		}
		if(c==7||c==8||c==9||c==14||c==15){
			unsigned long long ans=1;
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++){
				int k=ans;
				ans=ans*2;
				if(double(a[i])/2<a[i-1]&&a[i]>a[i-1]+a[i-2]) ans=(ans-k/2)%998244353;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
