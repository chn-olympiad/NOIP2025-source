#include <bits/stdc++.h>
using namespace std;
const int N=1e4+7;
const long long mod=998244353; 
int n,t,c,m;
long long ans=1,a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdin);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);		
	cin>>c>>t;
	while(t--){
		cin>>n>>m;	
		for(int i=0;i<n;i++){
			ans=ans<<1;
			ans=ans%mod;
		}
		bool f=true;
		for(int i=0;i<n;i++){
			cin>>a[i];	
		}
		for(int i=1;i<n;i++){
			if(a[i]!=a[i]-1){
				f=false;
				break;
			}
		}
		if(m==2*n-1||f){
			cout<<ans<<endl;
			continue;
		}
		
	}
	return 0;
}
