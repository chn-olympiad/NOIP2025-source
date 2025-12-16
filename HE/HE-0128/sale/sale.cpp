#include<bits/stdc++.h>
using namespace std;

const int N=998244353;
long long c,t,n,m,a[5005],ans=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		int e=0;
		cin>>n>>m>>a[1];
		for(int i=2;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]) e=1;
		}
		if(e==0 or m==2*n-1){
			for(int i=1;i<=n;i++){
				ans=(ans%N)*(2%N)%N;
			}
			cout<<ans<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		if(m==2*n-2){
			long long t=n,h=1;
			while(t>=1){
				if(a[t]/2<a[1]) break;
				t--;
			}
			t++;
			for(int i=1;i<n;i++){
				ans=(ans%N)*(2%N)%N; 
			}
			for(int i=1;i<=t;i++) h=(h%N)*(2%N)%N;
			cout<<ans+h<<"\n";
			continue;
		}
		if(m==1){
			long long h=1,t;
			for(int i=1;i<n;i++){
				ans=(ans%N)*(2%N)%N; 
			}
			for(int i=1;i<=n;i++){
				if(a[i]>a[n]/2){
					t=i-1;
					break;
				}
			}
			for(int i=1;i<=t;i++) h=(h%N)*(2%N)%N;
			cout<<ans+h<<"\n";
			continue;
		}
		if(m==2){
			long long t=0,h=1;
			for(int i=1;i<=n;i++){
				ans=(ans%N)*(2%N)%N;
			}
			for(int i=n;i>=1;i--){
				if(a[i]<a[n]/2){
					break;
				}
				t++;
			}
			ans=(ans-t)%N;
			cout<<ans<<"\n";
			continue;
		}
	}
	
	
	
	return 0;
} 
