#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,h[5001],s[11][1025],ans=0;
bool flag=true;
long long ll;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>h[i];
		}
		for(int j=1;j<=n;j++){
			if(h[j]!=h[j+1]){
				flag=false;
			}
		}
		if(flag==true){
			ans=1;
			for(int j=1;j<=n;j++){
				ans=(ans*2)%998244353;
			}
		}
		else{
			ans=0;
		}
		cout<<ans<<endl;
	}
	return 0;
}