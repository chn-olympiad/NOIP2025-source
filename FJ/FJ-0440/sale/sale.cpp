#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int max1,max2;//1 ha R san no ka ta ta ga,2 ha max de su;
int c,t,n,m,en[5005],ennr[5005];
double xjb[5005];
bool f[5005];

void solve(){
	memset(f,true,sizeof(f));
	cin>>n>>m;
	for(register int i=1;i<=n;i++)
	cin>>en[5005];
	int ans=1;
	if(m>=1){
	for(register int i=1;i<=n;i++){
	ans*=2;	
	}	
	}
	if(m==0){
		ans=0;
	}
	cout<<ans%mod;
}
int main(){
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	solve();
return 0;
}//4code
