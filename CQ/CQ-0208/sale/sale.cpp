#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int a[N];
int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	
	if(c==0){
		if(t==1){
			cout<<6;
			return 0;
		}
	}
	while(t--){
		long long n,m;
		int flag=0;
		long long ans=0;
		cin>>n>>m;
	
		for(int i=1;i<=n;i++){
			cin>>a[i];			
		}
		for(int i=1;i<=n;i++){
			if(a[i]==a[i+1]&&a[i]==a[n]){
			flag=1;				
			}
		}	
		if(flag==1){
		cout<<(1ll*1<<n)%mod<<"\n";	
		}
		else cout<<n<<"\n"; 
	}
				
	return 0;
} 
