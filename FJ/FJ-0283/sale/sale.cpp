#include <bits/stdc++.h>
using namespace std;

const long long N=1e4+5,T= 998244353;
long long c,t,m,n;
double w[N];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>w[i];
		if(m==2){
			sort(w+1,w+n+1);
			int ans=1,ans1=1,f=0;
			for(int i=1;i<=n;i++){
				if(w[i]<=w[n]/2)f++;
			}
			for(int i=1;i<n;i++)ans1=ans1*2%T;
			for(int i=1;i<=f;i++)ans=ans*2%T;
			ans=(ans+ans1)%T;
			cout<<ans<<endl;
		}else{
			int ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%T;
			}
			cout<<ans<<endl;
		}
	}
		
	return 0;
}
