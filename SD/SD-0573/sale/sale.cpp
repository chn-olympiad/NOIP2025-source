#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,t,n,m,a[5010];
void f(int b){
	for(int i=1;i<n;i++){
		for(int j=i+1;j<=n;j++){
			int x=a[i]/2,sum=0;
			if(i==n-1) sum=a[n]+a[n-2];
			else if(i==n) sum=a[n-1]+a[n-2];
			else sum=a[n]+a[n-1];
			if(a[i]<sum) b--;
		}
	} 
}
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;int s=0,ans=0;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			if(a[j]!=a[1]) s=1;
		}
		if(!s) {
			ans=pow(2,n);
			
		}else {
			ans=pow(2,n);
			f(ans);
		}
		cout<<ans%mod<<endl;
	}
	
	return 0;
}

